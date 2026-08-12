#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <wctype.h>

#include "tree_sitter/parser.h"

#define MAX_HEREDOCS 10
#define DEL_SPACE 512

typedef struct {
    bool in_heredoc;
    bool stripping_heredoc;
    unsigned heredoc_count;
    char *heredocs[MAX_HEREDOCS];
} scanner_state;

enum TokenType {
    HEREDOC_MARKER,
    HEREDOC_LINE,
    HEREDOC_END,
    HEREDOC_NL,
    JSON_ARRAY_OPEN,
    ERROR_SENTINEL,
};

void *tree_sitter_dockerfile_external_scanner_create() {
    scanner_state *state = malloc(sizeof(scanner_state));
    memset(state, 0, sizeof(scanner_state));
    return state;
}

void tree_sitter_dockerfile_external_scanner_destroy(void *payload) {
    if (!payload)
        return;

    scanner_state *state = payload;
    for (unsigned i = 0; i < MAX_HEREDOCS; i++) {
        if (state->heredocs[i]) {
            free(state->heredocs[i]);
        }
    }

    free(state);
}

unsigned tree_sitter_dockerfile_external_scanner_serialize(void *payload,
                                                           char *buffer) {
    scanner_state *state = payload;

    unsigned pos = 0;
    buffer[pos++] = state->in_heredoc;
    buffer[pos++] = state->stripping_heredoc;

    for (unsigned i = 0; i < state->heredoc_count; i++) {
        // Add the ending null byte to the length since we'll have to copy it as
        // well.
        unsigned len = strlen(state->heredocs[i]) + 1;

        // If we run out of space, just drop the heredocs that don't fit.
        // We need at least len + 1 bytes space since we'll copy len bytes below
        // and later add a null byte at the end.
        if (pos + len + 1 > TREE_SITTER_SERIALIZATION_BUFFER_SIZE) {
            break;
        }

        memcpy(&buffer[pos], state->heredocs[i], len);
        pos += len;
    }

    // Add a null byte at the end to make it easy to detect.
    buffer[pos++] = 0;
    return pos;
}

void tree_sitter_dockerfile_external_scanner_deserialize(void *payload,
                                                         const char *buffer,
                                                         unsigned length) {
    scanner_state *state = payload;
    // Free all current heredocs to avoid leaking memory when we overwrite the
    // array later.
    for (unsigned i = 0; i < state->heredoc_count; i++) {
        free(state->heredocs[i]);
        state->heredocs[i] = NULL;
    }

    if (length == 0) {
        state->in_heredoc = false;
        state->stripping_heredoc = false;
        state->heredoc_count = 0;
    } else {
        unsigned pos = 0;
        state->in_heredoc = buffer[pos++];
        state->stripping_heredoc = buffer[pos++];

        unsigned heredoc_count = 0;
        for (unsigned i = 0; i < MAX_HEREDOCS; i++) {
            unsigned len = strlen(&buffer[pos]);

            // We found the ending null byte which means that we're done.
            if (len == 0)
                break;

            // Account for the ending null byte in strings (again).
            len++;
            char *heredoc = malloc(len);
            memcpy(heredoc, &buffer[pos], len);
            state->heredocs[i] = heredoc;
            heredoc_count++;

            pos += len;
        }

        state->heredoc_count = heredoc_count;
    }
}

static void skip_whitespace(TSLexer *lexer) {
    while (lexer->lookahead != '\0' && lexer->lookahead != '\n' &&
           iswspace(lexer->lookahead))
        lexer->advance(lexer, true);
}

/*
   Deciding whether a '[' opens an exec-form array or is just the first
   character of a shell command requires unbounded lookahead: docker itself
   tries to JSON-parse the argument and falls back to the shell form when that
   fails. A regex token can't express that, so we do the lookahead here and
   emit JSON_ARRAY_OPEN only for a '[' that really does open an array. When we
   decline, the normal lexer takes over and the '[' starts a shell fragment.
*/

// How much lookahead we're willing to spend on the decision. It only bounds
// the pathological case: validation gives up at the first character that
// can't occur in an array, so a '[' in a shell command is rejected right
// away. The limit is generous because real arrays do get long -- a single
// ENTRYPOINT holding a Java classpath can run to several kilobytes.
#define JSON_ARRAY_LOOKAHEAD 65536

typedef struct {
    TSLexer *lexer;
    unsigned budget;
} json_scanner;

// Returns false at the end of the file or once we've used up our lookahead
// budget; in both cases the array is not one we're willing to recognize.
static bool json_advance(json_scanner *s) {
    if (s->budget == 0 || s->lexer->lookahead == '\0')
        return false;

    s->budget--;
    s->lexer->advance(s->lexer, false);
    return true;
}

// Skips whatever the grammar treats as an 'extra' between the tokens of an
// array: whitespace, line continuations and comments.
static bool json_skip_extras(json_scanner *s) {
    for (;;) {
        switch (s->lexer->lookahead) {
        case ' ':
        case '\t':
        case '\r':
        case '\n':
            if (!json_advance(s))
                return false;
            break;

        case '#':
            while (s->lexer->lookahead != '\n') {
                if (!json_advance(s))
                    return false;
            }
            break;

        case '\\':
            // A backslash is only allowed here as a line continuation.
            if (!json_advance(s))
                return false;
            while (s->lexer->lookahead == ' ' || s->lexer->lookahead == '\t') {
                if (!json_advance(s))
                    return false;
            }
            if (s->lexer->lookahead != '\n')
                return false;
            if (!json_advance(s))
                return false;
            break;

        default:
            return true;
        }
    }
}

// A JSON string, which unlike the other double-quoted strings supports no
// $-expansions and may not span lines.
static bool json_scan_string(json_scanner *s) {
    // opening quote
    if (!json_advance(s))
        return false;

    for (;;) {
        switch (s->lexer->lookahead) {
        case '"':
            return json_advance(s);

        case '\n':
            return false;

        case '\\':
            if (!json_advance(s))
                return false;

            if (s->lexer->lookahead == 'u') {
                if (!json_advance(s))
                    return false;
                for (unsigned i = 0; i < 4; i++) {
                    if (!iswxdigit(s->lexer->lookahead))
                        return false;
                    if (!json_advance(s))
                        return false;
                }
                break;
            }

            switch (s->lexer->lookahead) {
            case '"':
            case '\\':
            case '/':
            case 'b':
            case 'f':
            case 'n':
            case 'r':
            case 't':
                if (!json_advance(s))
                    return false;
                break;
            default:
                return false;
            }
            break;

        default:
            if (!json_advance(s))
                return false;
        }
    }
}

// The elements the semgrep grammar allows in an array: JSON strings plus the
// pattern constructs '...' and '$METAVARIABLE'.
static bool json_scan_element(json_scanner *s) {
    int32_t c = s->lexer->lookahead;

    if (c == '"')
        return json_scan_string(s);

    if (c == '.') {
        for (unsigned i = 0; i < 3; i++) {
            if (s->lexer->lookahead != '.')
                return false;
            if (!json_advance(s))
                return false;
        }
        return true;
    }

    if (c == '$') {
        if (!json_advance(s))
            return false;

        c = s->lexer->lookahead;
        if (c != '_' && !(c >= 'A' && c <= 'Z'))
            return false;

        do {
            if (!json_advance(s))
                return false;
            c = s->lexer->lookahead;
        } while (c == '_' || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'));

        return true;
    }

    return false;
}

// Consumes the closing ']' and checks that nothing but the end of the
// argument follows it. Docker JSON-parses the argument as a whole, so an
// array trailed by anything else -- 'RUN ["a"] && echo b' -- is a shell
// command rather than the exec form.
static bool json_at_end_of_argument(json_scanner *s) {
    // the ']' itself
    if (!json_advance(s))
        return false;

    for (;;) {
        switch (s->lexer->lookahead) {
        case '\0':
        case '\n':
            return true;

        case ' ':
        case '\t':
        case '\r':
            if (!json_advance(s))
                return false;
            break;

        case '\\':
            // A line continuation keeps us in the same argument.
            if (!json_advance(s))
                return false;
            while (s->lexer->lookahead == ' ' || s->lexer->lookahead == '\t') {
                if (!json_advance(s))
                    return false;
            }
            if (s->lexer->lookahead != '\n')
                return false;
            if (!json_advance(s))
                return false;
            break;

        default:
            return false;
        }
    }
}

// Called with the lookahead positioned on the opening '['.
static bool scan_json_array_open(TSLexer *lexer) {
    lexer->advance(lexer, false);

    // The token we emit is the '[' alone; everything below is lookahead used
    // only to decide whether to emit it at all.
    lexer->mark_end(lexer);

    json_scanner s = {lexer, JSON_ARRAY_LOOKAHEAD};

    if (!json_skip_extras(&s))
        return false;

    if (lexer->lookahead != ']') {
        for (;;) {
            if (!json_scan_element(&s))
                return false;
            if (!json_skip_extras(&s))
                return false;

            if (lexer->lookahead != ',')
                break;

            if (!json_advance(&s))
                return false;
            if (!json_skip_extras(&s))
                return false;
        }

        if (lexer->lookahead != ']')
            return false;
    }

    if (!json_at_end_of_argument(&s))
        return false;

    lexer->result_symbol = JSON_ARRAY_OPEN;
    return true;
}

static bool scan_marker(scanner_state *state, TSLexer *lexer) {
    skip_whitespace(lexer);

    if (lexer->lookahead != '<')
        return false;
    lexer->advance(lexer, false);

    if (lexer->lookahead != '<')
        return false;
    lexer->advance(lexer, false);

    bool stripping = false;
    if (lexer->lookahead == '-') {
        stripping = true;
        lexer->advance(lexer, false);
    }

    int32_t quote = 0;
    if (lexer->lookahead == '"' || lexer->lookahead == '\'') {
        quote = lexer->lookahead;
        lexer->advance(lexer, false);
    }

    // Reserve a reasonable amount of space for the heredoc delimiter string.
    // Most heredocs (like EOF, EOT, EOS, FILE, etc.) are pretty short so we'll
    // usually only need a few bytes. We're also limited to less than 1024 bytes
    // by tree-sitter since our state has to fit in
    // TREE_SITTER_SERIALIZATION_BUFFER_SIZE.
    char delimiter[DEL_SPACE];

    // We start recording the actual string at position 1 since we store whether
    // it's a stripping heredoc in the first position (with either a dash or a
    // space).
    unsigned del_idx = 1;

    while (lexer->lookahead != '\0' &&
           (quote ? lexer->lookahead != quote : !iswspace(lexer->lookahead))) {
        if (lexer->lookahead == '\\') {
            lexer->advance(lexer, false);

            if (lexer->lookahead == '\0') {
                return false;
            }
        }

        if (del_idx > 0) {
            delimiter[del_idx++] = lexer->lookahead;
        }
        lexer->advance(lexer, false);

        // If we run out of space, stop recording the delimiter but keep
        // advancing the lexer to ensure that we at least parse the marker
        // correctly. Reserve two bytes: one for the strip indicator and
        // one for the terminating null byte.
        if (del_idx >= DEL_SPACE - 2) {
            del_idx = 0;
        }
    }

    if (quote) {
        if (lexer->lookahead != quote) {
            return false;
        }
        lexer->advance(lexer, false);
    }

    if (del_idx == 0) {
        lexer->result_symbol = HEREDOC_MARKER;
        return true;
    }

    delimiter[0] = stripping ? '-' : ' ';
    delimiter[del_idx] = '\0';

    // We copy the delimiter string to the heap here since we can't store our
    // stack-allocated string in our state (which is stored on the heap).
    char *del_copy = malloc(del_idx + 1);
    memcpy(del_copy, delimiter, del_idx + 1);

    if (state->heredoc_count == 0) {
        state->heredoc_count = 1;
        state->heredocs[0] = del_copy;
        state->stripping_heredoc = stripping;
    } else if (state->heredoc_count >= MAX_HEREDOCS) {
        free(del_copy);
    } else {
        state->heredocs[state->heredoc_count++] = del_copy;
    }

    lexer->result_symbol = HEREDOC_MARKER;
    return true;
}

static bool scan_content(scanner_state *state, TSLexer *lexer,
                         const bool *valid_symbols) {
    if (state->heredoc_count == 0) {
        state->in_heredoc = false;
        return false;
    }

    state->in_heredoc = true;

    if (state->stripping_heredoc) {
        skip_whitespace(lexer);
    }

    if (valid_symbols[HEREDOC_END]) {
        unsigned delim_idx = 1;
        // Look for the current heredoc delimiter.
        while (state->heredocs[0][delim_idx] != '\0' &&
               lexer->lookahead != '\0' &&
               lexer->lookahead == state->heredocs[0][delim_idx]) {
            lexer->advance(lexer, false);
            delim_idx++;
        }

        // Check if the entire string matched.
        if (state->heredocs[0][delim_idx] == '\0') {
            lexer->result_symbol = HEREDOC_END;

            // Shift the first heredoc off the list.
            free(state->heredocs[0]);

            for (unsigned i = 1; i < state->heredoc_count; i++) {
                state->heredocs[i - 1] = state->heredocs[i];
            }
            state->heredocs[state->heredoc_count - 1] = NULL;
            state->heredoc_count--;

            if (state->heredoc_count > 0) {
                state->stripping_heredoc = state->heredocs[0][0] == '-';
            } else {
                state->in_heredoc = false;
            }

            return true;
        }
    }

    if (!valid_symbols[HEREDOC_LINE])
        return false;

    lexer->result_symbol = HEREDOC_LINE;

    for (;;) {
        switch (lexer->lookahead) {
        case '\0':
            if (lexer->eof(lexer)) {
                state->in_heredoc = false;
                return true;
            }
            lexer->advance(lexer, false);
            break;

        case '\n':
            return true;

        default:
            lexer->advance(lexer, false);
        }
    }
}

bool tree_sitter_dockerfile_external_scanner_scan(void *payload, TSLexer *lexer,
                                                  const bool *valid_symbols) {
    scanner_state *state = payload;

    if (valid_symbols[ERROR_SENTINEL]) {
        if (state->in_heredoc) {
            return scan_content(state, lexer, valid_symbols);
        } else {
            return scan_marker(state, lexer);
        }
    }

    // HEREDOC_NL only matches a linebreak if there are open heredocs. This is
    // necessary to avoid a conflict in the grammar since a normal line break
    // could either be the start of a heredoc or the end of an instruction.
    if (valid_symbols[HEREDOC_NL]) {
        if (state->heredoc_count > 0 && lexer->lookahead == '\n') {
            lexer->result_symbol = HEREDOC_NL;
            lexer->advance(lexer, false);
            return true;
        }
    }

    if (valid_symbols[JSON_ARRAY_OPEN]) {
        skip_whitespace(lexer);

        // No other external token can start with '[', so once we've seen one
        // there is nothing left to try. Bailing out here also keeps the
        // lookahead below from moving the lexer out from under scan_marker.
        if (lexer->lookahead == '[')
            return scan_json_array_open(lexer);
    }

    if (valid_symbols[HEREDOC_MARKER]) {
        return scan_marker(state, lexer);
    }

    if (valid_symbols[HEREDOC_LINE] || valid_symbols[HEREDOC_END]) {
        return scan_content(state, lexer, valid_symbols);
    }

    return false;
}
