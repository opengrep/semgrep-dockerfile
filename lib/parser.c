#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 432
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 170
#define ALIAS_COUNT 61
#define TOKEN_COUNT 89
#define EXTERNAL_TOKEN_COUNT 5
#define FIELD_COUNT 9
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 71

enum ts_symbol_identifiers {
  anon_sym_LF = 1,
  aux_sym_from_instruction_token1 = 2,
  aux_sym_from_instruction_token2 = 3,
  aux_sym_run_instruction_token1 = 4,
  aux_sym_cmd_instruction_token1 = 5,
  aux_sym_label_instruction_token1 = 6,
  aux_sym_expose_instruction_token1 = 7,
  aux_sym_env_instruction_token1 = 8,
  aux_sym_add_instruction_token1 = 9,
  aux_sym_copy_instruction_token1 = 10,
  aux_sym_entrypoint_instruction_token1 = 11,
  aux_sym_volume_instruction_token1 = 12,
  aux_sym_user_instruction_token1 = 13,
  anon_sym_COLON = 14,
  aux_sym_user_name_or_group_token1 = 15,
  aux_sym_immediate_user_name_or_group_fragment_token1 = 16,
  aux_sym_workdir_instruction_token1 = 17,
  aux_sym_arg_instruction_token1 = 18,
  aux_sym_arg_instruction_token2 = 19,
  anon_sym_EQ = 20,
  aux_sym_onbuild_instruction_token1 = 21,
  aux_sym_stopsignal_instruction_token1 = 22,
  aux_sym_stopsignal_value_token1 = 23,
  aux_sym_stopsignal_value_token2 = 24,
  aux_sym_healthcheck_instruction_token1 = 25,
  anon_sym_NONE = 26,
  aux_sym_shell_instruction_token1 = 27,
  aux_sym_maintainer_instruction_token1 = 28,
  aux_sym_maintainer_instruction_token2 = 29,
  aux_sym_cross_build_instruction_token1 = 30,
  aux_sym_path_token1 = 31,
  aux_sym_path_token2 = 32,
  aux_sym_path_token3 = 33,
  aux_sym_path_with_heredoc_token1 = 34,
  anon_sym_DOLLAR = 35,
  anon_sym_DOLLAR2 = 36,
  anon_sym_LBRACE = 37,
  aux_sym_expansion_body_token1 = 38,
  anon_sym_RBRACE = 39,
  sym_variable = 40,
  aux_sym_spaced_env_pair_token1 = 41,
  aux_sym_env_key_token1 = 42,
  aux_sym_expose_port_token1 = 43,
  anon_sym_SLASHtcp = 44,
  anon_sym_SLASHudp = 45,
  aux_sym_label_pair_token1 = 46,
  aux_sym_image_name_token1 = 47,
  aux_sym_image_name_token2 = 48,
  aux_sym_image_tag_token1 = 49,
  anon_sym_AT = 50,
  aux_sym_image_digest_token1 = 51,
  anon_sym_DASH_DASH = 52,
  aux_sym_param_token1 = 53,
  aux_sym_param_token2 = 54,
  anon_sym_mount = 55,
  anon_sym_COMMA = 56,
  aux_sym_mount_param_param_token1 = 57,
  aux_sym_image_alias_token1 = 58,
  aux_sym_image_alias_token2 = 59,
  aux_sym_shell_fragment_token1 = 60,
  aux_sym_shell_fragment_token2 = 61,
  aux_sym_shell_fragment_token3 = 62,
  aux_sym_shell_fragment_token4 = 63,
  sym_line_continuation = 64,
  sym_required_line_continuation = 65,
  anon_sym_LBRACK = 66,
  anon_sym_COMMA2 = 67,
  anon_sym_RBRACK = 68,
  anon_sym_DQUOTE = 69,
  aux_sym_json_string_token1 = 70,
  sym_json_escape_sequence = 71,
  aux_sym_double_quoted_string_token1 = 72,
  anon_sym_BSLASH = 73,
  anon_sym_SQUOTE = 74,
  aux_sym_single_quoted_string_token1 = 75,
  aux_sym_unquoted_string_token1 = 76,
  anon_sym_BSLASH2 = 77,
  sym_double_quoted_escape_sequence = 78,
  sym_single_quoted_escape_sequence = 79,
  sym_non_newline_whitespace = 80,
  sym_comment = 81,
  sym_semgrep_metavariable = 82,
  sym_semgrep_ellipsis = 83,
  sym_heredoc_marker = 84,
  sym_heredoc_line = 85,
  sym_heredoc_end = 86,
  sym_heredoc_nl = 87,
  sym_error_sentinel = 88,
  sym_source_file = 89,
  sym_instruction = 90,
  sym_from_instruction = 91,
  sym_run_instruction = 92,
  sym_cmd_instruction = 93,
  sym_label_instruction = 94,
  sym_expose_instruction = 95,
  sym_env_instruction = 96,
  sym_add_instruction = 97,
  sym_copy_instruction = 98,
  sym_entrypoint_instruction = 99,
  sym_volume_instruction = 100,
  sym_user_instruction = 101,
  sym_user_name_or_group = 102,
  sym_immediate_user_name_or_group = 103,
  sym_immediate_user_name_or_group_fragment = 104,
  sym_workdir_instruction = 105,
  sym_arg_instruction = 106,
  sym_onbuild_instruction = 107,
  sym_stopsignal_instruction = 108,
  sym_stopsignal_value = 109,
  sym_healthcheck_instruction = 110,
  sym_shell_instruction = 111,
  sym_maintainer_instruction = 112,
  sym_cross_build_instruction = 113,
  sym_heredoc_block = 114,
  sym_path = 115,
  sym_path_with_heredoc = 116,
  sym_expansion = 117,
  sym_immediate_expansion = 118,
  sym_imm_expansion = 119,
  sym_expansion_body = 120,
  sym_env_pair = 121,
  sym_spaced_env_pair = 122,
  sym_env_key = 123,
  sym_expose_port = 124,
  sym_label_pair = 125,
  sym_spaced_label_pair = 126,
  sym_image_spec = 127,
  sym_image_name = 128,
  sym_image_tag = 129,
  sym_image_digest = 130,
  sym_param = 131,
  sym_flag_param = 132,
  sym_mount_param = 133,
  sym_mount_param_param = 134,
  sym_image_alias = 135,
  sym_shell_command = 136,
  sym_shell_fragment = 137,
  sym_json_string_array = 138,
  sym_json_string = 139,
  sym_double_quoted_string = 140,
  sym_single_quoted_string = 141,
  sym_unquoted_string = 142,
  sym_array_element = 143,
  aux_sym_source_file_repeat1 = 144,
  aux_sym_run_instruction_repeat1 = 145,
  aux_sym_run_instruction_repeat2 = 146,
  aux_sym_label_instruction_repeat1 = 147,
  aux_sym_expose_instruction_repeat1 = 148,
  aux_sym_env_instruction_repeat1 = 149,
  aux_sym_add_instruction_repeat1 = 150,
  aux_sym_add_instruction_repeat2 = 151,
  aux_sym_volume_instruction_repeat1 = 152,
  aux_sym_user_name_or_group_repeat1 = 153,
  aux_sym_stopsignal_value_repeat1 = 154,
  aux_sym_healthcheck_instruction_repeat1 = 155,
  aux_sym_heredoc_block_repeat1 = 156,
  aux_sym_path_repeat1 = 157,
  aux_sym_image_name_repeat1 = 158,
  aux_sym_image_tag_repeat1 = 159,
  aux_sym_image_digest_repeat1 = 160,
  aux_sym_mount_param_repeat1 = 161,
  aux_sym_image_alias_repeat1 = 162,
  aux_sym_shell_command_repeat1 = 163,
  aux_sym_shell_fragment_repeat1 = 164,
  aux_sym_json_string_array_repeat1 = 165,
  aux_sym_json_string_repeat1 = 166,
  aux_sym_double_quoted_string_repeat1 = 167,
  aux_sym_single_quoted_string_repeat1 = 168,
  aux_sym_unquoted_string_repeat1 = 169,
  alias_sym_imm_tok_at = 170,
  alias_sym_imm_tok_bslashspace = 171,
  alias_sym_imm_tok_colon = 172,
  alias_sym_imm_tok_comma = 173,
  alias_sym_imm_tok_dollar = 174,
  alias_sym_imm_tok_eq = 175,
  alias_sym_imm_tok_lcurl = 176,
  alias_sym_imm_tok_mount = 177,
  alias_sym_imm_tok_pat_0ab9261 = 178,
  alias_sym_imm_tok_pat_0c7fc22 = 179,
  alias_sym_imm_tok_pat_2b37705 = 180,
  alias_sym_imm_tok_pat_3a2a380 = 181,
  alias_sym_imm_tok_pat_3d340f6 = 182,
  alias_sym_imm_tok_pat_441cd81 = 183,
  alias_sym_imm_tok_pat_589b0f8 = 184,
  alias_sym_imm_tok_pat_7642c4f = 185,
  alias_sym_imm_tok_pat_8713919 = 186,
  alias_sym_imm_tok_pat_9a14b5c = 187,
  alias_sym_imm_tok_pat_9f6bbb9 = 188,
  alias_sym_imm_tok_pat_bcfc287 = 189,
  alias_sym_imm_tok_pat_d2727a0 = 190,
  alias_sym_imm_tok_pat_f43f746 = 191,
  alias_sym_imm_tok_pat_f46f69d = 192,
  alias_sym_imm_tok_pat_f6e1de8 = 193,
  alias_sym_imm_tok_rcurl = 194,
  alias_sym_pat_05444c2 = 195,
  alias_sym_pat_0851d06 = 196,
  alias_sym_pat_2b6adbc = 197,
  alias_sym_pat_441cd81 = 198,
  alias_sym_pat_4a2f38a = 199,
  alias_sym_pat_4de4cb9 = 200,
  alias_sym_pat_4fd4a56 = 201,
  alias_sym_pat_8165e5f = 202,
  alias_sym_pat_9873c86 = 203,
  alias_sym_pat_9a14b5c = 204,
  alias_sym_pat_a667757 = 205,
  alias_sym_pat_add = 206,
  alias_sym_pat_arg = 207,
  alias_sym_pat_as = 208,
  alias_sym_pat_b1120d3 = 209,
  alias_sym_pat_cmd = 210,
  alias_sym_pat_copy = 211,
  alias_sym_pat_e0f3805 = 212,
  alias_sym_pat_ea34a52 = 213,
  alias_sym_pat_eda9032 = 214,
  alias_sym_pat_entr = 215,
  alias_sym_pat_env = 216,
  alias_sym_pat_expose = 217,
  alias_sym_pat_f266d6a = 218,
  alias_sym_pat_f8ab07f = 219,
  alias_sym_pat_from = 220,
  alias_sym_pat_heal = 221,
  alias_sym_pat_label = 222,
  alias_sym_pat_main = 223,
  alias_sym_pat_onbu = 224,
  alias_sym_pat_run = 225,
  alias_sym_pat_shell = 226,
  alias_sym_pat_stop = 227,
  alias_sym_pat_user = 228,
  alias_sym_pat_volume = 229,
  alias_sym_pat_work = 230,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_LF] = "\n",
  [aux_sym_from_instruction_token1] = "from_instruction_token1",
  [aux_sym_from_instruction_token2] = "from_instruction_token2",
  [aux_sym_run_instruction_token1] = "run_instruction_token1",
  [aux_sym_cmd_instruction_token1] = "cmd_instruction_token1",
  [aux_sym_label_instruction_token1] = "label_instruction_token1",
  [aux_sym_expose_instruction_token1] = "expose_instruction_token1",
  [aux_sym_env_instruction_token1] = "env_instruction_token1",
  [aux_sym_add_instruction_token1] = "add_instruction_token1",
  [aux_sym_copy_instruction_token1] = "copy_instruction_token1",
  [aux_sym_entrypoint_instruction_token1] = "entrypoint_instruction_token1",
  [aux_sym_volume_instruction_token1] = "volume_instruction_token1",
  [aux_sym_user_instruction_token1] = "user_instruction_token1",
  [anon_sym_COLON] = ":",
  [aux_sym_user_name_or_group_token1] = "user_name_or_group_token1",
  [aux_sym_immediate_user_name_or_group_fragment_token1] = "immediate_user_name_or_group_fragment_token1",
  [aux_sym_workdir_instruction_token1] = "workdir_instruction_token1",
  [aux_sym_arg_instruction_token1] = "arg_instruction_token1",
  [aux_sym_arg_instruction_token2] = "arg_instruction_token2",
  [anon_sym_EQ] = "=",
  [aux_sym_onbuild_instruction_token1] = "onbuild_instruction_token1",
  [aux_sym_stopsignal_instruction_token1] = "stopsignal_instruction_token1",
  [aux_sym_stopsignal_value_token1] = "stopsignal_value_token1",
  [aux_sym_stopsignal_value_token2] = "stopsignal_value_token2",
  [aux_sym_healthcheck_instruction_token1] = "healthcheck_instruction_token1",
  [anon_sym_NONE] = "NONE",
  [aux_sym_shell_instruction_token1] = "shell_instruction_token1",
  [aux_sym_maintainer_instruction_token1] = "maintainer_instruction_token1",
  [aux_sym_maintainer_instruction_token2] = "maintainer_instruction_token2",
  [aux_sym_cross_build_instruction_token1] = "cross_build_instruction_token1",
  [aux_sym_path_token1] = "path_token1",
  [aux_sym_path_token2] = "path_token2",
  [aux_sym_path_token3] = "path_token3",
  [aux_sym_path_with_heredoc_token1] = "path_with_heredoc_token1",
  [anon_sym_DOLLAR] = "$",
  [anon_sym_DOLLAR2] = "$",
  [anon_sym_LBRACE] = "{",
  [aux_sym_expansion_body_token1] = "expansion_body_token1",
  [anon_sym_RBRACE] = "}",
  [sym_variable] = "variable",
  [aux_sym_spaced_env_pair_token1] = "spaced_env_pair_token1",
  [aux_sym_env_key_token1] = "env_key_token1",
  [aux_sym_expose_port_token1] = "expose_port_token1",
  [anon_sym_SLASHtcp] = "/tcp",
  [anon_sym_SLASHudp] = "/udp",
  [aux_sym_label_pair_token1] = "label_pair_token1",
  [aux_sym_image_name_token1] = "image_name_token1",
  [aux_sym_image_name_token2] = "image_name_token2",
  [aux_sym_image_tag_token1] = "image_tag_token1",
  [anon_sym_AT] = "@",
  [aux_sym_image_digest_token1] = "image_digest_token1",
  [anon_sym_DASH_DASH] = "--",
  [aux_sym_param_token1] = "param_token1",
  [aux_sym_param_token2] = "param_token2",
  [anon_sym_mount] = "mount",
  [anon_sym_COMMA] = ",",
  [aux_sym_mount_param_param_token1] = "mount_param_param_token1",
  [aux_sym_image_alias_token1] = "image_alias_token1",
  [aux_sym_image_alias_token2] = "image_alias_token2",
  [aux_sym_shell_fragment_token1] = "shell_fragment_token1",
  [aux_sym_shell_fragment_token2] = "shell_fragment_token2",
  [aux_sym_shell_fragment_token3] = "shell_fragment_token3",
  [aux_sym_shell_fragment_token4] = "shell_fragment_token4",
  [sym_line_continuation] = "line_continuation",
  [sym_required_line_continuation] = "required_line_continuation",
  [anon_sym_LBRACK] = "[",
  [anon_sym_COMMA2] = ",",
  [anon_sym_RBRACK] = "]",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_json_string_token1] = "json_string_token1",
  [sym_json_escape_sequence] = "json_escape_sequence",
  [aux_sym_double_quoted_string_token1] = "double_quoted_string_token1",
  [anon_sym_BSLASH] = "\\",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_single_quoted_string_token1] = "single_quoted_string_token1",
  [aux_sym_unquoted_string_token1] = "unquoted_string_token1",
  [anon_sym_BSLASH2] = "\\ ",
  [sym_double_quoted_escape_sequence] = "double_quoted_escape_sequence",
  [sym_single_quoted_escape_sequence] = "single_quoted_escape_sequence",
  [sym_non_newline_whitespace] = "non_newline_whitespace",
  [sym_comment] = "comment",
  [sym_semgrep_metavariable] = "semgrep_metavariable",
  [sym_semgrep_ellipsis] = "semgrep_ellipsis",
  [sym_heredoc_marker] = "heredoc_marker",
  [sym_heredoc_line] = "heredoc_line",
  [sym_heredoc_end] = "heredoc_end",
  [sym_heredoc_nl] = "heredoc_nl",
  [sym_error_sentinel] = "error_sentinel",
  [sym_source_file] = "source_file",
  [sym_instruction] = "instruction",
  [sym_from_instruction] = "from_instruction",
  [sym_run_instruction] = "run_instruction",
  [sym_cmd_instruction] = "cmd_instruction",
  [sym_label_instruction] = "label_instruction",
  [sym_expose_instruction] = "expose_instruction",
  [sym_env_instruction] = "env_instruction",
  [sym_add_instruction] = "add_instruction",
  [sym_copy_instruction] = "copy_instruction",
  [sym_entrypoint_instruction] = "entrypoint_instruction",
  [sym_volume_instruction] = "volume_instruction",
  [sym_user_instruction] = "user_instruction",
  [sym_user_name_or_group] = "user_name_or_group",
  [sym_immediate_user_name_or_group] = "immediate_user_name_or_group",
  [sym_immediate_user_name_or_group_fragment] = "immediate_user_name_or_group_fragment",
  [sym_workdir_instruction] = "workdir_instruction",
  [sym_arg_instruction] = "arg_instruction",
  [sym_onbuild_instruction] = "onbuild_instruction",
  [sym_stopsignal_instruction] = "stopsignal_instruction",
  [sym_stopsignal_value] = "stopsignal_value",
  [sym_healthcheck_instruction] = "healthcheck_instruction",
  [sym_shell_instruction] = "shell_instruction",
  [sym_maintainer_instruction] = "maintainer_instruction",
  [sym_cross_build_instruction] = "cross_build_instruction",
  [sym_heredoc_block] = "heredoc_block",
  [sym_path] = "path",
  [sym_path_with_heredoc] = "path_with_heredoc",
  [sym_expansion] = "expansion",
  [sym_immediate_expansion] = "immediate_expansion",
  [sym_imm_expansion] = "imm_expansion",
  [sym_expansion_body] = "expansion_body",
  [sym_env_pair] = "env_pair",
  [sym_spaced_env_pair] = "spaced_env_pair",
  [sym_env_key] = "env_key",
  [sym_expose_port] = "expose_port",
  [sym_label_pair] = "label_pair",
  [sym_spaced_label_pair] = "spaced_label_pair",
  [sym_image_spec] = "image_spec",
  [sym_image_name] = "image_name",
  [sym_image_tag] = "image_tag",
  [sym_image_digest] = "image_digest",
  [sym_param] = "param",
  [sym_flag_param] = "flag_param",
  [sym_mount_param] = "mount_param",
  [sym_mount_param_param] = "mount_param_param",
  [sym_image_alias] = "image_alias",
  [sym_shell_command] = "shell_command",
  [sym_shell_fragment] = "shell_fragment",
  [sym_json_string_array] = "json_string_array",
  [sym_json_string] = "json_string",
  [sym_double_quoted_string] = "double_quoted_string",
  [sym_single_quoted_string] = "single_quoted_string",
  [sym_unquoted_string] = "unquoted_string",
  [sym_array_element] = "array_element",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_run_instruction_repeat1] = "run_instruction_repeat1",
  [aux_sym_run_instruction_repeat2] = "run_instruction_repeat2",
  [aux_sym_label_instruction_repeat1] = "label_instruction_repeat1",
  [aux_sym_expose_instruction_repeat1] = "expose_instruction_repeat1",
  [aux_sym_env_instruction_repeat1] = "env_instruction_repeat1",
  [aux_sym_add_instruction_repeat1] = "add_instruction_repeat1",
  [aux_sym_add_instruction_repeat2] = "add_instruction_repeat2",
  [aux_sym_volume_instruction_repeat1] = "volume_instruction_repeat1",
  [aux_sym_user_name_or_group_repeat1] = "user_name_or_group_repeat1",
  [aux_sym_stopsignal_value_repeat1] = "stopsignal_value_repeat1",
  [aux_sym_healthcheck_instruction_repeat1] = "healthcheck_instruction_repeat1",
  [aux_sym_heredoc_block_repeat1] = "heredoc_block_repeat1",
  [aux_sym_path_repeat1] = "path_repeat1",
  [aux_sym_image_name_repeat1] = "image_name_repeat1",
  [aux_sym_image_tag_repeat1] = "image_tag_repeat1",
  [aux_sym_image_digest_repeat1] = "image_digest_repeat1",
  [aux_sym_mount_param_repeat1] = "mount_param_repeat1",
  [aux_sym_image_alias_repeat1] = "image_alias_repeat1",
  [aux_sym_shell_command_repeat1] = "shell_command_repeat1",
  [aux_sym_shell_fragment_repeat1] = "shell_fragment_repeat1",
  [aux_sym_json_string_array_repeat1] = "json_string_array_repeat1",
  [aux_sym_json_string_repeat1] = "json_string_repeat1",
  [aux_sym_double_quoted_string_repeat1] = "double_quoted_string_repeat1",
  [aux_sym_single_quoted_string_repeat1] = "single_quoted_string_repeat1",
  [aux_sym_unquoted_string_repeat1] = "unquoted_string_repeat1",
  [alias_sym_imm_tok_at] = "imm_tok_at",
  [alias_sym_imm_tok_bslashspace] = "imm_tok_bslashspace",
  [alias_sym_imm_tok_colon] = "imm_tok_colon",
  [alias_sym_imm_tok_comma] = "imm_tok_comma",
  [alias_sym_imm_tok_dollar] = "imm_tok_dollar",
  [alias_sym_imm_tok_eq] = "imm_tok_eq",
  [alias_sym_imm_tok_lcurl] = "imm_tok_lcurl",
  [alias_sym_imm_tok_mount] = "imm_tok_mount",
  [alias_sym_imm_tok_pat_0ab9261] = "imm_tok_pat_0ab9261",
  [alias_sym_imm_tok_pat_0c7fc22] = "imm_tok_pat_0c7fc22",
  [alias_sym_imm_tok_pat_2b37705] = "imm_tok_pat_2b37705",
  [alias_sym_imm_tok_pat_3a2a380] = "imm_tok_pat_3a2a380",
  [alias_sym_imm_tok_pat_3d340f6] = "imm_tok_pat_3d340f6",
  [alias_sym_imm_tok_pat_441cd81] = "imm_tok_pat_441cd81",
  [alias_sym_imm_tok_pat_589b0f8] = "imm_tok_pat_589b0f8",
  [alias_sym_imm_tok_pat_7642c4f] = "imm_tok_pat_7642c4f",
  [alias_sym_imm_tok_pat_8713919] = "imm_tok_pat_8713919",
  [alias_sym_imm_tok_pat_9a14b5c] = "imm_tok_pat_9a14b5c",
  [alias_sym_imm_tok_pat_9f6bbb9] = "imm_tok_pat_9f6bbb9",
  [alias_sym_imm_tok_pat_bcfc287] = "imm_tok_pat_bcfc287",
  [alias_sym_imm_tok_pat_d2727a0] = "imm_tok_pat_d2727a0",
  [alias_sym_imm_tok_pat_f43f746] = "imm_tok_pat_f43f746",
  [alias_sym_imm_tok_pat_f46f69d] = "imm_tok_pat_f46f69d",
  [alias_sym_imm_tok_pat_f6e1de8] = "imm_tok_pat_f6e1de8",
  [alias_sym_imm_tok_rcurl] = "imm_tok_rcurl",
  [alias_sym_pat_05444c2] = "pat_05444c2",
  [alias_sym_pat_0851d06] = "pat_0851d06",
  [alias_sym_pat_2b6adbc] = "pat_2b6adbc",
  [alias_sym_pat_441cd81] = "pat_441cd81",
  [alias_sym_pat_4a2f38a] = "pat_4a2f38a",
  [alias_sym_pat_4de4cb9] = "pat_4de4cb9",
  [alias_sym_pat_4fd4a56] = "pat_4fd4a56",
  [alias_sym_pat_8165e5f] = "pat_8165e5f",
  [alias_sym_pat_9873c86] = "pat_9873c86",
  [alias_sym_pat_9a14b5c] = "pat_9a14b5c",
  [alias_sym_pat_a667757] = "pat_a667757",
  [alias_sym_pat_add] = "pat_add",
  [alias_sym_pat_arg] = "pat_arg",
  [alias_sym_pat_as] = "pat_as",
  [alias_sym_pat_b1120d3] = "pat_b1120d3",
  [alias_sym_pat_cmd] = "pat_cmd",
  [alias_sym_pat_copy] = "pat_copy",
  [alias_sym_pat_e0f3805] = "pat_e0f3805",
  [alias_sym_pat_ea34a52] = "pat_ea34a52",
  [alias_sym_pat_eda9032] = "pat_eda9032",
  [alias_sym_pat_entr] = "pat_entr",
  [alias_sym_pat_env] = "pat_env",
  [alias_sym_pat_expose] = "pat_expose",
  [alias_sym_pat_f266d6a] = "pat_f266d6a",
  [alias_sym_pat_f8ab07f] = "pat_f8ab07f",
  [alias_sym_pat_from] = "pat_from",
  [alias_sym_pat_heal] = "pat_heal",
  [alias_sym_pat_label] = "pat_label",
  [alias_sym_pat_main] = "pat_main",
  [alias_sym_pat_onbu] = "pat_onbu",
  [alias_sym_pat_run] = "pat_run",
  [alias_sym_pat_shell] = "pat_shell",
  [alias_sym_pat_stop] = "pat_stop",
  [alias_sym_pat_user] = "pat_user",
  [alias_sym_pat_volume] = "pat_volume",
  [alias_sym_pat_work] = "pat_work",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_LF] = anon_sym_LF,
  [aux_sym_from_instruction_token1] = aux_sym_from_instruction_token1,
  [aux_sym_from_instruction_token2] = aux_sym_from_instruction_token2,
  [aux_sym_run_instruction_token1] = aux_sym_run_instruction_token1,
  [aux_sym_cmd_instruction_token1] = aux_sym_cmd_instruction_token1,
  [aux_sym_label_instruction_token1] = aux_sym_label_instruction_token1,
  [aux_sym_expose_instruction_token1] = aux_sym_expose_instruction_token1,
  [aux_sym_env_instruction_token1] = aux_sym_env_instruction_token1,
  [aux_sym_add_instruction_token1] = aux_sym_add_instruction_token1,
  [aux_sym_copy_instruction_token1] = aux_sym_copy_instruction_token1,
  [aux_sym_entrypoint_instruction_token1] = aux_sym_entrypoint_instruction_token1,
  [aux_sym_volume_instruction_token1] = aux_sym_volume_instruction_token1,
  [aux_sym_user_instruction_token1] = aux_sym_user_instruction_token1,
  [anon_sym_COLON] = anon_sym_COLON,
  [aux_sym_user_name_or_group_token1] = aux_sym_user_name_or_group_token1,
  [aux_sym_immediate_user_name_or_group_fragment_token1] = aux_sym_immediate_user_name_or_group_fragment_token1,
  [aux_sym_workdir_instruction_token1] = aux_sym_workdir_instruction_token1,
  [aux_sym_arg_instruction_token1] = aux_sym_arg_instruction_token1,
  [aux_sym_arg_instruction_token2] = aux_sym_arg_instruction_token2,
  [anon_sym_EQ] = anon_sym_EQ,
  [aux_sym_onbuild_instruction_token1] = aux_sym_onbuild_instruction_token1,
  [aux_sym_stopsignal_instruction_token1] = aux_sym_stopsignal_instruction_token1,
  [aux_sym_stopsignal_value_token1] = aux_sym_stopsignal_value_token1,
  [aux_sym_stopsignal_value_token2] = aux_sym_stopsignal_value_token2,
  [aux_sym_healthcheck_instruction_token1] = aux_sym_healthcheck_instruction_token1,
  [anon_sym_NONE] = anon_sym_NONE,
  [aux_sym_shell_instruction_token1] = aux_sym_shell_instruction_token1,
  [aux_sym_maintainer_instruction_token1] = aux_sym_maintainer_instruction_token1,
  [aux_sym_maintainer_instruction_token2] = aux_sym_maintainer_instruction_token2,
  [aux_sym_cross_build_instruction_token1] = aux_sym_cross_build_instruction_token1,
  [aux_sym_path_token1] = aux_sym_path_token1,
  [aux_sym_path_token2] = aux_sym_path_token2,
  [aux_sym_path_token3] = aux_sym_path_token3,
  [aux_sym_path_with_heredoc_token1] = aux_sym_path_with_heredoc_token1,
  [anon_sym_DOLLAR] = anon_sym_DOLLAR,
  [anon_sym_DOLLAR2] = anon_sym_DOLLAR,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [aux_sym_expansion_body_token1] = aux_sym_expansion_body_token1,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [sym_variable] = sym_variable,
  [aux_sym_spaced_env_pair_token1] = aux_sym_spaced_env_pair_token1,
  [aux_sym_env_key_token1] = aux_sym_env_key_token1,
  [aux_sym_expose_port_token1] = aux_sym_expose_port_token1,
  [anon_sym_SLASHtcp] = anon_sym_SLASHtcp,
  [anon_sym_SLASHudp] = anon_sym_SLASHudp,
  [aux_sym_label_pair_token1] = aux_sym_label_pair_token1,
  [aux_sym_image_name_token1] = aux_sym_image_name_token1,
  [aux_sym_image_name_token2] = aux_sym_image_name_token2,
  [aux_sym_image_tag_token1] = aux_sym_image_tag_token1,
  [anon_sym_AT] = anon_sym_AT,
  [aux_sym_image_digest_token1] = aux_sym_image_digest_token1,
  [anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
  [aux_sym_param_token1] = aux_sym_param_token1,
  [aux_sym_param_token2] = aux_sym_param_token2,
  [anon_sym_mount] = anon_sym_mount,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [aux_sym_mount_param_param_token1] = aux_sym_mount_param_param_token1,
  [aux_sym_image_alias_token1] = aux_sym_image_alias_token1,
  [aux_sym_image_alias_token2] = aux_sym_image_alias_token2,
  [aux_sym_shell_fragment_token1] = aux_sym_shell_fragment_token1,
  [aux_sym_shell_fragment_token2] = aux_sym_shell_fragment_token2,
  [aux_sym_shell_fragment_token3] = aux_sym_shell_fragment_token3,
  [aux_sym_shell_fragment_token4] = aux_sym_shell_fragment_token4,
  [sym_line_continuation] = sym_line_continuation,
  [sym_required_line_continuation] = sym_required_line_continuation,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_COMMA2] = anon_sym_COMMA,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_json_string_token1] = aux_sym_json_string_token1,
  [sym_json_escape_sequence] = sym_json_escape_sequence,
  [aux_sym_double_quoted_string_token1] = aux_sym_double_quoted_string_token1,
  [anon_sym_BSLASH] = anon_sym_BSLASH,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_single_quoted_string_token1] = aux_sym_single_quoted_string_token1,
  [aux_sym_unquoted_string_token1] = aux_sym_unquoted_string_token1,
  [anon_sym_BSLASH2] = anon_sym_BSLASH2,
  [sym_double_quoted_escape_sequence] = sym_double_quoted_escape_sequence,
  [sym_single_quoted_escape_sequence] = sym_single_quoted_escape_sequence,
  [sym_non_newline_whitespace] = sym_non_newline_whitespace,
  [sym_comment] = sym_comment,
  [sym_semgrep_metavariable] = sym_semgrep_metavariable,
  [sym_semgrep_ellipsis] = sym_semgrep_ellipsis,
  [sym_heredoc_marker] = sym_heredoc_marker,
  [sym_heredoc_line] = sym_heredoc_line,
  [sym_heredoc_end] = sym_heredoc_end,
  [sym_heredoc_nl] = sym_heredoc_nl,
  [sym_error_sentinel] = sym_error_sentinel,
  [sym_source_file] = sym_source_file,
  [sym_instruction] = sym_instruction,
  [sym_from_instruction] = sym_from_instruction,
  [sym_run_instruction] = sym_run_instruction,
  [sym_cmd_instruction] = sym_cmd_instruction,
  [sym_label_instruction] = sym_label_instruction,
  [sym_expose_instruction] = sym_expose_instruction,
  [sym_env_instruction] = sym_env_instruction,
  [sym_add_instruction] = sym_add_instruction,
  [sym_copy_instruction] = sym_copy_instruction,
  [sym_entrypoint_instruction] = sym_entrypoint_instruction,
  [sym_volume_instruction] = sym_volume_instruction,
  [sym_user_instruction] = sym_user_instruction,
  [sym_user_name_or_group] = sym_user_name_or_group,
  [sym_immediate_user_name_or_group] = sym_immediate_user_name_or_group,
  [sym_immediate_user_name_or_group_fragment] = sym_immediate_user_name_or_group_fragment,
  [sym_workdir_instruction] = sym_workdir_instruction,
  [sym_arg_instruction] = sym_arg_instruction,
  [sym_onbuild_instruction] = sym_onbuild_instruction,
  [sym_stopsignal_instruction] = sym_stopsignal_instruction,
  [sym_stopsignal_value] = sym_stopsignal_value,
  [sym_healthcheck_instruction] = sym_healthcheck_instruction,
  [sym_shell_instruction] = sym_shell_instruction,
  [sym_maintainer_instruction] = sym_maintainer_instruction,
  [sym_cross_build_instruction] = sym_cross_build_instruction,
  [sym_heredoc_block] = sym_heredoc_block,
  [sym_path] = sym_path,
  [sym_path_with_heredoc] = sym_path_with_heredoc,
  [sym_expansion] = sym_expansion,
  [sym_immediate_expansion] = sym_immediate_expansion,
  [sym_imm_expansion] = sym_imm_expansion,
  [sym_expansion_body] = sym_expansion_body,
  [sym_env_pair] = sym_env_pair,
  [sym_spaced_env_pair] = sym_spaced_env_pair,
  [sym_env_key] = sym_env_key,
  [sym_expose_port] = sym_expose_port,
  [sym_label_pair] = sym_label_pair,
  [sym_spaced_label_pair] = sym_spaced_label_pair,
  [sym_image_spec] = sym_image_spec,
  [sym_image_name] = sym_image_name,
  [sym_image_tag] = sym_image_tag,
  [sym_image_digest] = sym_image_digest,
  [sym_param] = sym_param,
  [sym_flag_param] = sym_flag_param,
  [sym_mount_param] = sym_mount_param,
  [sym_mount_param_param] = sym_mount_param_param,
  [sym_image_alias] = sym_image_alias,
  [sym_shell_command] = sym_shell_command,
  [sym_shell_fragment] = sym_shell_fragment,
  [sym_json_string_array] = sym_json_string_array,
  [sym_json_string] = sym_json_string,
  [sym_double_quoted_string] = sym_double_quoted_string,
  [sym_single_quoted_string] = sym_single_quoted_string,
  [sym_unquoted_string] = sym_unquoted_string,
  [sym_array_element] = sym_array_element,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_run_instruction_repeat1] = aux_sym_run_instruction_repeat1,
  [aux_sym_run_instruction_repeat2] = aux_sym_run_instruction_repeat2,
  [aux_sym_label_instruction_repeat1] = aux_sym_label_instruction_repeat1,
  [aux_sym_expose_instruction_repeat1] = aux_sym_expose_instruction_repeat1,
  [aux_sym_env_instruction_repeat1] = aux_sym_env_instruction_repeat1,
  [aux_sym_add_instruction_repeat1] = aux_sym_add_instruction_repeat1,
  [aux_sym_add_instruction_repeat2] = aux_sym_add_instruction_repeat2,
  [aux_sym_volume_instruction_repeat1] = aux_sym_volume_instruction_repeat1,
  [aux_sym_user_name_or_group_repeat1] = aux_sym_user_name_or_group_repeat1,
  [aux_sym_stopsignal_value_repeat1] = aux_sym_stopsignal_value_repeat1,
  [aux_sym_healthcheck_instruction_repeat1] = aux_sym_healthcheck_instruction_repeat1,
  [aux_sym_heredoc_block_repeat1] = aux_sym_heredoc_block_repeat1,
  [aux_sym_path_repeat1] = aux_sym_path_repeat1,
  [aux_sym_image_name_repeat1] = aux_sym_image_name_repeat1,
  [aux_sym_image_tag_repeat1] = aux_sym_image_tag_repeat1,
  [aux_sym_image_digest_repeat1] = aux_sym_image_digest_repeat1,
  [aux_sym_mount_param_repeat1] = aux_sym_mount_param_repeat1,
  [aux_sym_image_alias_repeat1] = aux_sym_image_alias_repeat1,
  [aux_sym_shell_command_repeat1] = aux_sym_shell_command_repeat1,
  [aux_sym_shell_fragment_repeat1] = aux_sym_shell_fragment_repeat1,
  [aux_sym_json_string_array_repeat1] = aux_sym_json_string_array_repeat1,
  [aux_sym_json_string_repeat1] = aux_sym_json_string_repeat1,
  [aux_sym_double_quoted_string_repeat1] = aux_sym_double_quoted_string_repeat1,
  [aux_sym_single_quoted_string_repeat1] = aux_sym_single_quoted_string_repeat1,
  [aux_sym_unquoted_string_repeat1] = aux_sym_unquoted_string_repeat1,
  [alias_sym_imm_tok_at] = alias_sym_imm_tok_at,
  [alias_sym_imm_tok_bslashspace] = alias_sym_imm_tok_bslashspace,
  [alias_sym_imm_tok_colon] = alias_sym_imm_tok_colon,
  [alias_sym_imm_tok_comma] = alias_sym_imm_tok_comma,
  [alias_sym_imm_tok_dollar] = alias_sym_imm_tok_dollar,
  [alias_sym_imm_tok_eq] = alias_sym_imm_tok_eq,
  [alias_sym_imm_tok_lcurl] = alias_sym_imm_tok_lcurl,
  [alias_sym_imm_tok_mount] = alias_sym_imm_tok_mount,
  [alias_sym_imm_tok_pat_0ab9261] = alias_sym_imm_tok_pat_0ab9261,
  [alias_sym_imm_tok_pat_0c7fc22] = alias_sym_imm_tok_pat_0c7fc22,
  [alias_sym_imm_tok_pat_2b37705] = alias_sym_imm_tok_pat_2b37705,
  [alias_sym_imm_tok_pat_3a2a380] = alias_sym_imm_tok_pat_3a2a380,
  [alias_sym_imm_tok_pat_3d340f6] = alias_sym_imm_tok_pat_3d340f6,
  [alias_sym_imm_tok_pat_441cd81] = alias_sym_imm_tok_pat_441cd81,
  [alias_sym_imm_tok_pat_589b0f8] = alias_sym_imm_tok_pat_589b0f8,
  [alias_sym_imm_tok_pat_7642c4f] = alias_sym_imm_tok_pat_7642c4f,
  [alias_sym_imm_tok_pat_8713919] = alias_sym_imm_tok_pat_8713919,
  [alias_sym_imm_tok_pat_9a14b5c] = alias_sym_imm_tok_pat_9a14b5c,
  [alias_sym_imm_tok_pat_9f6bbb9] = alias_sym_imm_tok_pat_9f6bbb9,
  [alias_sym_imm_tok_pat_bcfc287] = alias_sym_imm_tok_pat_bcfc287,
  [alias_sym_imm_tok_pat_d2727a0] = alias_sym_imm_tok_pat_d2727a0,
  [alias_sym_imm_tok_pat_f43f746] = alias_sym_imm_tok_pat_f43f746,
  [alias_sym_imm_tok_pat_f46f69d] = alias_sym_imm_tok_pat_f46f69d,
  [alias_sym_imm_tok_pat_f6e1de8] = alias_sym_imm_tok_pat_f6e1de8,
  [alias_sym_imm_tok_rcurl] = alias_sym_imm_tok_rcurl,
  [alias_sym_pat_05444c2] = alias_sym_pat_05444c2,
  [alias_sym_pat_0851d06] = alias_sym_pat_0851d06,
  [alias_sym_pat_2b6adbc] = alias_sym_pat_2b6adbc,
  [alias_sym_pat_441cd81] = alias_sym_pat_441cd81,
  [alias_sym_pat_4a2f38a] = alias_sym_pat_4a2f38a,
  [alias_sym_pat_4de4cb9] = alias_sym_pat_4de4cb9,
  [alias_sym_pat_4fd4a56] = alias_sym_pat_4fd4a56,
  [alias_sym_pat_8165e5f] = alias_sym_pat_8165e5f,
  [alias_sym_pat_9873c86] = alias_sym_pat_9873c86,
  [alias_sym_pat_9a14b5c] = alias_sym_pat_9a14b5c,
  [alias_sym_pat_a667757] = alias_sym_pat_a667757,
  [alias_sym_pat_add] = alias_sym_pat_add,
  [alias_sym_pat_arg] = alias_sym_pat_arg,
  [alias_sym_pat_as] = alias_sym_pat_as,
  [alias_sym_pat_b1120d3] = alias_sym_pat_b1120d3,
  [alias_sym_pat_cmd] = alias_sym_pat_cmd,
  [alias_sym_pat_copy] = alias_sym_pat_copy,
  [alias_sym_pat_e0f3805] = alias_sym_pat_e0f3805,
  [alias_sym_pat_ea34a52] = alias_sym_pat_ea34a52,
  [alias_sym_pat_eda9032] = alias_sym_pat_eda9032,
  [alias_sym_pat_entr] = alias_sym_pat_entr,
  [alias_sym_pat_env] = alias_sym_pat_env,
  [alias_sym_pat_expose] = alias_sym_pat_expose,
  [alias_sym_pat_f266d6a] = alias_sym_pat_f266d6a,
  [alias_sym_pat_f8ab07f] = alias_sym_pat_f8ab07f,
  [alias_sym_pat_from] = alias_sym_pat_from,
  [alias_sym_pat_heal] = alias_sym_pat_heal,
  [alias_sym_pat_label] = alias_sym_pat_label,
  [alias_sym_pat_main] = alias_sym_pat_main,
  [alias_sym_pat_onbu] = alias_sym_pat_onbu,
  [alias_sym_pat_run] = alias_sym_pat_run,
  [alias_sym_pat_shell] = alias_sym_pat_shell,
  [alias_sym_pat_stop] = alias_sym_pat_stop,
  [alias_sym_pat_user] = alias_sym_pat_user,
  [alias_sym_pat_volume] = alias_sym_pat_volume,
  [alias_sym_pat_work] = alias_sym_pat_work,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_from_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_from_instruction_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_run_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_cmd_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_label_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_expose_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_env_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_add_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_copy_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_entrypoint_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_volume_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_user_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_user_name_or_group_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_immediate_user_name_or_group_fragment_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_workdir_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_arg_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_arg_instruction_token2] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_onbuild_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_stopsignal_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_stopsignal_value_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_stopsignal_value_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_healthcheck_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_NONE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_shell_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_maintainer_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_maintainer_instruction_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_cross_build_instruction_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_with_heredoc_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DOLLAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLAR2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_expansion_body_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym_variable] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_spaced_env_pair_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_env_key_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_expose_port_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SLASHtcp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASHudp] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_label_pair_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_name_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_name_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_tag_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_image_digest_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_param_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_param_token2] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_mount] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_mount_param_param_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_alias_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_alias_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token4] = {
    .visible = false,
    .named = false,
  },
  [sym_line_continuation] = {
    .visible = true,
    .named = true,
  },
  [sym_required_line_continuation] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_json_string_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_json_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_double_quoted_string_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_BSLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_single_quoted_string_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unquoted_string_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_BSLASH2] = {
    .visible = true,
    .named = false,
  },
  [sym_double_quoted_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym_single_quoted_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym_non_newline_whitespace] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_semgrep_metavariable] = {
    .visible = true,
    .named = true,
  },
  [sym_semgrep_ellipsis] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_marker] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_line] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_end] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_nl] = {
    .visible = true,
    .named = true,
  },
  [sym_error_sentinel] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_from_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_run_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_cmd_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_label_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_expose_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_env_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_add_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_copy_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_entrypoint_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_volume_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_user_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_user_name_or_group] = {
    .visible = true,
    .named = true,
  },
  [sym_immediate_user_name_or_group] = {
    .visible = true,
    .named = true,
  },
  [sym_immediate_user_name_or_group_fragment] = {
    .visible = true,
    .named = true,
  },
  [sym_workdir_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_arg_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_onbuild_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_stopsignal_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_stopsignal_value] = {
    .visible = true,
    .named = true,
  },
  [sym_healthcheck_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_shell_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_maintainer_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_cross_build_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_block] = {
    .visible = true,
    .named = true,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [sym_path_with_heredoc] = {
    .visible = true,
    .named = true,
  },
  [sym_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym_immediate_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym_imm_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym_expansion_body] = {
    .visible = true,
    .named = true,
  },
  [sym_env_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_spaced_env_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_env_key] = {
    .visible = true,
    .named = true,
  },
  [sym_expose_port] = {
    .visible = true,
    .named = true,
  },
  [sym_label_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_spaced_label_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_image_spec] = {
    .visible = true,
    .named = true,
  },
  [sym_image_name] = {
    .visible = true,
    .named = true,
  },
  [sym_image_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_image_digest] = {
    .visible = true,
    .named = true,
  },
  [sym_param] = {
    .visible = true,
    .named = true,
  },
  [sym_flag_param] = {
    .visible = true,
    .named = true,
  },
  [sym_mount_param] = {
    .visible = true,
    .named = true,
  },
  [sym_mount_param_param] = {
    .visible = true,
    .named = true,
  },
  [sym_image_alias] = {
    .visible = true,
    .named = true,
  },
  [sym_shell_command] = {
    .visible = true,
    .named = true,
  },
  [sym_shell_fragment] = {
    .visible = true,
    .named = true,
  },
  [sym_json_string_array] = {
    .visible = true,
    .named = true,
  },
  [sym_json_string] = {
    .visible = true,
    .named = true,
  },
  [sym_double_quoted_string] = {
    .visible = true,
    .named = true,
  },
  [sym_single_quoted_string] = {
    .visible = true,
    .named = true,
  },
  [sym_unquoted_string] = {
    .visible = true,
    .named = true,
  },
  [sym_array_element] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_run_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_run_instruction_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_label_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_expose_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_env_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_add_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_add_instruction_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_volume_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_user_name_or_group_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_stopsignal_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_healthcheck_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_heredoc_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_name_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_tag_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_digest_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_mount_param_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_alias_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_command_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_string_array_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_double_quoted_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_single_quoted_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unquoted_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_imm_tok_at] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_bslashspace] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_colon] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_comma] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_dollar] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_eq] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_lcurl] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_mount] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_0ab9261] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_0c7fc22] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_2b37705] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_3a2a380] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_3d340f6] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_441cd81] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_589b0f8] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_7642c4f] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_8713919] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_9a14b5c] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_9f6bbb9] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_bcfc287] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_d2727a0] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_f43f746] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_f46f69d] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_pat_f6e1de8] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_imm_tok_rcurl] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_05444c2] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_0851d06] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_2b6adbc] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_441cd81] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_4a2f38a] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_4de4cb9] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_4fd4a56] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_8165e5f] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_9873c86] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_9a14b5c] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_a667757] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_add] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_arg] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_as] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_b1120d3] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_cmd] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_copy] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_e0f3805] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_ea34a52] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_eda9032] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_entr] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_env] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_expose] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_f266d6a] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_f8ab07f] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_from] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_heal] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_label] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_main] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_onbu] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_run] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_shell] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_stop] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_user] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_volume] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_pat_work] = {
    .visible = true,
    .named = true,
  },
};

enum ts_field_identifiers {
  field_as = 1,
  field_default = 2,
  field_digest = 3,
  field_group = 4,
  field_key = 5,
  field_name = 6,
  field_tag = 7,
  field_user = 8,
  field_value = 9,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_as] = "as",
  [field_default] = "default",
  [field_digest] = "digest",
  [field_group] = "group",
  [field_key] = "key",
  [field_name] = "name",
  [field_tag] = "tag",
  [field_user] = "user",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [3] = {.index = 0, .length = 1},
  [20] = {.index = 1, .length = 1},
  [22] = {.index = 2, .length = 1},
  [23] = {.index = 2, .length = 1},
  [32] = {.index = 3, .length = 2},
  [33] = {.index = 5, .length = 2},
  [37] = {.index = 0, .length = 1},
  [39] = {.index = 2, .length = 1},
  [46] = {.index = 7, .length = 1},
  [51] = {.index = 8, .length = 3},
  [55] = {.index = 11, .length = 2},
  [56] = {.index = 11, .length = 2},
  [57] = {.index = 11, .length = 2},
  [58] = {.index = 13, .length = 2},
  [59] = {.index = 13, .length = 2},
  [60] = {.index = 15, .length = 2},
  [61] = {.index = 17, .length = 2},
  [62] = {.index = 17, .length = 2},
  [64] = {.index = 19, .length = 2},
  [66] = {.index = 21, .length = 1},
  [67] = {.index = 19, .length = 2},
  [68] = {.index = 22, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 0},
  [1] =
    {field_user, 1},
  [2] =
    {field_name, 1},
  [3] =
    {field_name, 0},
    {field_tag, 1},
  [5] =
    {field_digest, 1},
    {field_name, 0},
  [7] =
    {field_as, 3},
  [8] =
    {field_digest, 2},
    {field_name, 0},
    {field_tag, 1},
  [11] =
    {field_key, 0},
    {field_value, 2},
  [13] =
    {field_name, 0},
    {field_value, 2},
  [15] =
    {field_group, 3},
    {field_user, 1},
  [17] =
    {field_default, 3},
    {field_name, 1},
  [19] =
    {field_name, 1},
    {field_value, 3},
  [21] =
    {field_as, 4},
  [22] =
    {field_name, 1},
    {field_value, 3},
    {field_value, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [0] = alias_sym_pat_8165e5f,
  },
  [2] = {
    [0] = alias_sym_pat_from,
  },
  [4] = {
    [0] = alias_sym_pat_a667757,
  },
  [5] = {
    [0] = alias_sym_pat_b1120d3,
  },
  [6] = {
    [0] = alias_sym_pat_f8ab07f,
  },
  [7] = {
    [0] = alias_sym_pat_eda9032,
  },
  [8] = {
    [0] = alias_sym_pat_run,
  },
  [9] = {
    [0] = alias_sym_pat_cmd,
  },
  [10] = {
    [0] = alias_sym_pat_label,
  },
  [11] = {
    [0] = alias_sym_pat_e0f3805,
  },
  [12] = {
    [0] = alias_sym_pat_expose,
  },
  [13] = {
    [0] = alias_sym_pat_2b6adbc,
  },
  [14] = {
    [0] = alias_sym_pat_env,
  },
  [15] = {
    [0] = alias_sym_pat_9873c86,
  },
  [16] = {
    [0] = alias_sym_pat_0851d06,
  },
  [17] = {
    [0] = alias_sym_pat_entr,
  },
  [18] = {
    [0] = alias_sym_pat_volume,
  },
  [19] = {
    [0] = alias_sym_pat_05444c2,
  },
  [20] = {
    [0] = alias_sym_pat_user,
  },
  [21] = {
    [0] = alias_sym_pat_work,
  },
  [22] = {
    [0] = alias_sym_pat_arg,
    [1] = alias_sym_pat_4de4cb9,
  },
  [23] = {
    [0] = alias_sym_pat_arg,
  },
  [24] = {
    [0] = alias_sym_pat_onbu,
  },
  [25] = {
    [0] = alias_sym_pat_441cd81,
  },
  [26] = {
    [0] = alias_sym_pat_stop,
  },
  [27] = {
    [0] = alias_sym_pat_heal,
  },
  [28] = {
    [0] = alias_sym_pat_shell,
  },
  [29] = {
    [0] = alias_sym_pat_main,
    [1] = alias_sym_pat_4fd4a56,
  },
  [30] = {
    [0] = alias_sym_pat_4a2f38a,
    [1] = alias_sym_pat_4fd4a56,
  },
  [31] = {
    [0] = alias_sym_imm_tok_pat_2b37705,
  },
  [34] = {
    [1] = alias_sym_pat_ea34a52,
  },
  [35] = {
    [0] = alias_sym_imm_tok_pat_589b0f8,
  },
  [36] = {
    [0] = alias_sym_imm_tok_pat_0ab9261,
  },
  [37] = {
    [1] = alias_sym_imm_tok_eq,
  },
  [38] = {
    [0] = alias_sym_imm_tok_pat_0c7fc22,
  },
  [39] = {
    [1] = alias_sym_imm_tok_pat_f43f746,
  },
  [40] = {
    [0] = alias_sym_pat_add,
  },
  [41] = {
    [0] = alias_sym_pat_copy,
  },
  [42] = {
    [0] = alias_sym_imm_tok_pat_7642c4f,
  },
  [43] = {
    [0] = alias_sym_imm_tok_pat_441cd81,
  },
  [44] = {
    [0] = alias_sym_imm_tok_dollar,
  },
  [45] = {
    [0] = alias_sym_pat_9a14b5c,
  },
  [46] = {
    [0] = alias_sym_pat_from,
    [2] = alias_sym_pat_as,
  },
  [47] = {
    [0] = alias_sym_imm_tok_pat_bcfc287,
  },
  [48] = {
    [0] = alias_sym_imm_tok_colon,
  },
  [49] = {
    [0] = alias_sym_imm_tok_pat_d2727a0,
  },
  [50] = {
    [0] = alias_sym_imm_tok_at,
  },
  [52] = {
    [0] = alias_sym_imm_tok_pat_3a2a380,
  },
  [53] = {
    [0] = alias_sym_imm_tok_pat_9f6bbb9,
  },
  [54] = {
    [0] = alias_sym_imm_tok_bslashspace,
  },
  [55] = {
    [0] = alias_sym_pat_f266d6a,
    [1] = alias_sym_imm_tok_eq,
  },
  [56] = {
    [0] = alias_sym_pat_f266d6a,
    [1] = alias_sym_imm_tok_pat_3d340f6,
  },
  [57] = {
    [1] = alias_sym_imm_tok_eq,
  },
  [58] = {
    [1] = alias_sym_imm_tok_eq,
  },
  [59] = {
    [1] = alias_sym_imm_tok_pat_3d340f6,
  },
  [60] = {
    [0] = alias_sym_pat_user,
    [2] = alias_sym_imm_tok_colon,
  },
  [61] = {
    [0] = alias_sym_pat_arg,
    [1] = alias_sym_pat_4de4cb9,
    [2] = alias_sym_imm_tok_eq,
  },
  [62] = {
    [0] = alias_sym_pat_arg,
    [2] = alias_sym_imm_tok_eq,
  },
  [63] = {
    [0] = alias_sym_imm_tok_lcurl,
    [1] = alias_sym_imm_tok_pat_8713919,
    [2] = alias_sym_imm_tok_rcurl,
  },
  [64] = {
    [1] = alias_sym_imm_tok_pat_f43f746,
    [2] = alias_sym_imm_tok_eq,
    [3] = alias_sym_imm_tok_pat_f6e1de8,
  },
  [65] = {
    [0] = alias_sym_imm_tok_pat_9a14b5c,
  },
  [66] = {
    [0] = alias_sym_pat_from,
    [3] = alias_sym_pat_as,
  },
  [67] = {
    [1] = alias_sym_imm_tok_mount,
    [2] = alias_sym_imm_tok_eq,
  },
  [68] = {
    [1] = alias_sym_imm_tok_mount,
    [2] = alias_sym_imm_tok_eq,
  },
  [69] = {
    [0] = alias_sym_imm_tok_pat_f46f69d,
    [1] = alias_sym_imm_tok_eq,
    [2] = alias_sym_imm_tok_pat_f46f69d,
  },
  [70] = {
    [0] = alias_sym_imm_tok_comma,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 10,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 11,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 31,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 41,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 71,
  [75] = 68,
  [76] = 71,
  [77] = 68,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 72,
  [95] = 73,
  [96] = 50,
  [97] = 57,
  [98] = 54,
  [99] = 81,
  [100] = 10,
  [101] = 69,
  [102] = 102,
  [103] = 11,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 44,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 69,
  [121] = 121,
  [122] = 46,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 45,
  [129] = 129,
  [130] = 130,
  [131] = 59,
  [132] = 60,
  [133] = 105,
  [134] = 106,
  [135] = 79,
  [136] = 136,
  [137] = 63,
  [138] = 138,
  [139] = 139,
  [140] = 61,
  [141] = 87,
  [142] = 88,
  [143] = 89,
  [144] = 64,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 65,
  [149] = 149,
  [150] = 35,
  [151] = 36,
  [152] = 69,
  [153] = 43,
  [154] = 43,
  [155] = 44,
  [156] = 45,
  [157] = 46,
  [158] = 129,
  [159] = 159,
  [160] = 46,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 43,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 66,
  [169] = 169,
  [170] = 170,
  [171] = 45,
  [172] = 149,
  [173] = 43,
  [174] = 44,
  [175] = 175,
  [176] = 176,
  [177] = 46,
  [178] = 178,
  [179] = 178,
  [180] = 45,
  [181] = 46,
  [182] = 182,
  [183] = 183,
  [184] = 43,
  [185] = 44,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 44,
  [190] = 161,
  [191] = 178,
  [192] = 161,
  [193] = 193,
  [194] = 45,
  [195] = 195,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 201,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 45,
  [206] = 149,
  [207] = 207,
  [208] = 170,
  [209] = 209,
  [210] = 210,
  [211] = 35,
  [212] = 36,
  [213] = 213,
  [214] = 214,
  [215] = 46,
  [216] = 216,
  [217] = 217,
  [218] = 45,
  [219] = 219,
  [220] = 43,
  [221] = 221,
  [222] = 44,
  [223] = 46,
  [224] = 45,
  [225] = 149,
  [226] = 43,
  [227] = 44,
  [228] = 46,
  [229] = 229,
  [230] = 43,
  [231] = 44,
  [232] = 232,
  [233] = 233,
  [234] = 234,
  [235] = 43,
  [236] = 44,
  [237] = 237,
  [238] = 45,
  [239] = 46,
  [240] = 240,
  [241] = 241,
  [242] = 45,
  [243] = 46,
  [244] = 244,
  [245] = 245,
  [246] = 149,
  [247] = 149,
  [248] = 45,
  [249] = 149,
  [250] = 43,
  [251] = 138,
  [252] = 139,
  [253] = 170,
  [254] = 44,
  [255] = 255,
  [256] = 145,
  [257] = 146,
  [258] = 46,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 66,
  [263] = 263,
  [264] = 195,
  [265] = 45,
  [266] = 149,
  [267] = 43,
  [268] = 44,
  [269] = 46,
  [270] = 45,
  [271] = 43,
  [272] = 44,
  [273] = 46,
  [274] = 274,
  [275] = 275,
  [276] = 276,
  [277] = 149,
  [278] = 170,
  [279] = 279,
  [280] = 46,
  [281] = 217,
  [282] = 282,
  [283] = 283,
  [284] = 284,
  [285] = 202,
  [286] = 43,
  [287] = 44,
  [288] = 288,
  [289] = 289,
  [290] = 290,
  [291] = 291,
  [292] = 261,
  [293] = 291,
  [294] = 274,
  [295] = 295,
  [296] = 296,
  [297] = 261,
  [298] = 291,
  [299] = 296,
  [300] = 261,
  [301] = 291,
  [302] = 261,
  [303] = 291,
  [304] = 261,
  [305] = 291,
  [306] = 261,
  [307] = 291,
  [308] = 261,
  [309] = 291,
  [310] = 261,
  [311] = 291,
  [312] = 261,
  [313] = 261,
  [314] = 261,
  [315] = 261,
  [316] = 261,
  [317] = 45,
  [318] = 318,
  [319] = 319,
  [320] = 320,
  [321] = 321,
  [322] = 322,
  [323] = 323,
  [324] = 324,
  [325] = 325,
  [326] = 326,
  [327] = 327,
  [328] = 328,
  [329] = 329,
  [330] = 330,
  [331] = 259,
  [332] = 332,
  [333] = 333,
  [334] = 334,
  [335] = 335,
  [336] = 336,
  [337] = 337,
  [338] = 338,
  [339] = 339,
  [340] = 66,
  [341] = 341,
  [342] = 342,
  [343] = 343,
  [344] = 344,
  [345] = 345,
  [346] = 346,
  [347] = 347,
  [348] = 290,
  [349] = 349,
  [350] = 350,
  [351] = 351,
  [352] = 347,
  [353] = 353,
  [354] = 354,
  [355] = 355,
  [356] = 356,
  [357] = 138,
  [358] = 358,
  [359] = 359,
  [360] = 342,
  [361] = 361,
  [362] = 362,
  [363] = 363,
  [364] = 364,
  [365] = 365,
  [366] = 349,
  [367] = 367,
  [368] = 368,
  [369] = 369,
  [370] = 370,
  [371] = 371,
  [372] = 145,
  [373] = 347,
  [374] = 355,
  [375] = 375,
  [376] = 376,
  [377] = 146,
  [378] = 139,
  [379] = 379,
  [380] = 327,
  [381] = 381,
  [382] = 347,
  [383] = 355,
  [384] = 384,
  [385] = 385,
  [386] = 347,
  [387] = 355,
  [388] = 388,
  [389] = 389,
  [390] = 347,
  [391] = 391,
  [392] = 392,
  [393] = 347,
  [394] = 394,
  [395] = 395,
  [396] = 347,
  [397] = 397,
  [398] = 336,
  [399] = 347,
  [400] = 400,
  [401] = 401,
  [402] = 347,
  [403] = 403,
  [404] = 347,
  [405] = 345,
  [406] = 406,
  [407] = 407,
  [408] = 347,
  [409] = 409,
  [410] = 347,
  [411] = 318,
  [412] = 347,
  [413] = 347,
  [414] = 365,
  [415] = 397,
  [416] = 365,
  [417] = 397,
  [418] = 365,
  [419] = 365,
  [420] = 365,
  [421] = 365,
  [422] = 365,
  [423] = 365,
  [424] = 365,
  [425] = 365,
  [426] = 365,
  [427] = 365,
  [428] = 365,
  [429] = 365,
  [430] = 392,
  [431] = 431,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(178);
      ADVANCE_MAP(
        '"', 294,
        '#', 218,
        '$', 227,
        '\'', 305,
        ',', 273,
        '-', 282,
        ':', 192,
        '<', 246,
        '=', 201,
        '@', 259,
        '[', 291,
        '\\', 302,
        ']', 293,
        '_', 236,
        '{', 229,
        '}', 235,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(175);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(196);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(195);
      if (lookahead != 0) ADVANCE(216);
      END_STATE();
    case 1:
      if (lookahead == '\t') ADVANCE(3);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == ' ') ADVANCE(317);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\n', 289,
        'u', 170,
        '\t', 3,
        ' ', 3,
        '"', 298,
        '/', 298,
        '\\', 298,
        'b', 298,
        'f', 298,
        'n', 298,
        'r', 298,
        't', 298,
      );
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 4:
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(288);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '-' &&
          lookahead != '=') ADVANCE(287);
      END_STATE();
    case 5:
      ADVANCE_MAP(
        '\n', 179,
        '"', 294,
        '#', 321,
        '$', 171,
        '\'', 305,
        '.', 244,
        '=', 201,
        '\\', 3,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(171);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '.') ADVANCE(244);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 7:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '.') ADVANCE(66);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(7);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(238);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(313);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '.') ADVANCE(311);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(7);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
      if (lookahead != 0) ADVANCE(316);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(313);
      if (lookahead == '$') ADVANCE(228);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '.') ADVANCE(312);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(315);
      if (lookahead != 0) ADVANCE(316);
      END_STATE();
    case 10:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == ':') ADVANCE(192);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(196);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(197);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(260);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(19);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(261);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(205);
      END_STATE();
    case 13:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(279);
      END_STATE();
    case 14:
      ADVANCE_MAP(
        '\n', 179,
        '#', 321,
        '$', 226,
        '-', 64,
        '.', 66,
        '/', 75,
        ':', 192,
        '@', 259,
        '\\', 3,
        'A', 151,
        'a', 151,
        'C', 123,
        'c', 123,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(15);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(239);
      END_STATE();
    case 15:
      ADVANCE_MAP(
        '\n', 179,
        '#', 321,
        '$', 226,
        '-', 64,
        '.', 66,
        '/', 75,
        '\\', 3,
        'A', 151,
        'a', 151,
        'C', 123,
        'c', 123,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(15);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(239);
      END_STATE();
    case 16:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '.') ADVANCE(66);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(16);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(238);
      END_STATE();
    case 17:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '<') ADVANCE(285);
      if (lookahead == '\\') ADVANCE(26);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(281);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (lookahead != 0 &&
          lookahead != '[' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    case 18:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(320);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(20);
      END_STATE();
    case 19:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(151);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(19);
      END_STATE();
    case 20:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      END_STATE();
    case 21:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(313);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      if (lookahead != 0 &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\'') ADVANCE(316);
      END_STATE();
    case 22:
      ADVANCE_MAP(
        '\n', 179,
        '#', 250,
        '$', 227,
        ':', 192,
        '@', 259,
        '\\', 249,
        'A', 251,
        'a', 251,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(19);
      if (lookahead != 0) ADVANCE(253);
      END_STATE();
    case 23:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(255);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '@') ADVANCE(259);
      if (lookahead == '\\') ADVANCE(254);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(256);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(19);
      if (lookahead != 0) ADVANCE(258);
      END_STATE();
    case 24:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(222);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(221);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(320);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(20);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 25:
      if (lookahead == '\n') ADVANCE(179);
      if (lookahead == '#') ADVANCE(222);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(221);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 26:
      if (lookahead == '\n') ADVANCE(290);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(288);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '-' &&
          lookahead != '=') ADVANCE(287);
      END_STATE();
    case 27:
      if (lookahead == '\n') SKIP(32);
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(300);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(303);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(299);
      if (lookahead != 0) ADVANCE(301);
      END_STATE();
    case 28:
      if (lookahead == '\n') SKIP(48);
      if (lookahead == '#') ADVANCE(307);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '\\') ADVANCE(304);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(306);
      if (lookahead != 0) ADVANCE(308);
      END_STATE();
    case 29:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(171);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '.') ADVANCE(244);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(29);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 30:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(171);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(30);
      END_STATE();
    case 31:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(31);
      END_STATE();
    case 32:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(302);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(32);
      END_STATE();
    case 33:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(313);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(31);
      if (lookahead != 0) ADVANCE(316);
      END_STATE();
    case 34:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(313);
      if (lookahead == '$') ADVANCE(228);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(30);
      if (lookahead != 0) ADVANCE(316);
      END_STATE();
    case 35:
      if (lookahead == '"') ADVANCE(294);
      if (lookahead == '#') ADVANCE(295);
      if (lookahead == '\\') ADVANCE(2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(296);
      if (lookahead != 0) ADVANCE(297);
      END_STATE();
    case 36:
      if (lookahead == '#') ADVANCE(218);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '-') ADVANCE(64);
      if (lookahead == '<') ADVANCE(172);
      if (lookahead == '=') ADVANCE(201);
      if (lookahead == '\\') ADVANCE(217);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(37);
      if (lookahead != 0) ADVANCE(216);
      END_STATE();
    case 37:
      if (lookahead == '#') ADVANCE(218);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '-') ADVANCE(64);
      if (lookahead == '<') ADVANCE(172);
      if (lookahead == '\\') ADVANCE(217);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(37);
      if (lookahead != 0) ADVANCE(216);
      END_STATE();
    case 38:
      if (lookahead == '#') ADVANCE(218);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '<') ADVANCE(174);
      if (lookahead == '[') ADVANCE(291);
      if (lookahead == '\\') ADVANCE(217);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(38);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(216);
      END_STATE();
    case 39:
      if (lookahead == '#') ADVANCE(218);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '<') ADVANCE(174);
      if (lookahead == '\\') ADVANCE(217);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(39);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(216);
      END_STATE();
    case 40:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(196);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(197);
      END_STATE();
    case 41:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(261);
      END_STATE();
    case 42:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '.') ADVANCE(66);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(42);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(239);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(238);
      END_STATE();
    case 43:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == 'm') ADVANCE(264);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(44);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(204);
      END_STATE();
    case 44:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(44);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(204);
      END_STATE();
    case 45:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(45);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 46:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(46);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(193);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(194);
      END_STATE();
    case 47:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '$') ADVANCE(171);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(47);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(200);
      END_STATE();
    case 48:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\'') ADVANCE(305);
      if (lookahead == '\\') ADVANCE(302);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      END_STATE();
    case 49:
      ADVANCE_MAP(
        '#', 321,
        ',', 273,
        '-', 282,
        '.', 284,
        '<', 285,
        '=', 281,
        '[', 291,
        '\\', 4,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(50);
      if (lookahead != 0) ADVANCE(286);
      END_STATE();
    case 50:
      ADVANCE_MAP(
        '#', 321,
        '-', 282,
        '.', 284,
        '<', 285,
        '[', 291,
        '\\', 4,
        ',', 281,
        '=', 281,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(50);
      if (lookahead != 0) ADVANCE(286);
      END_STATE();
    case 51:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '.') ADVANCE(284);
      if (lookahead == '<') ADVANCE(285);
      if (lookahead == '[') ADVANCE(291);
      if (lookahead == '\\') ADVANCE(4);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(281);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(51);
      if (lookahead != 0) ADVANCE(286);
      END_STATE();
    case 52:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '<') ADVANCE(285);
      if (lookahead == '\\') ADVANCE(4);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(281);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(52);
      if (lookahead != 0 &&
          lookahead != '[' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    case 53:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '=') ADVANCE(201);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(237);
      END_STATE();
    case 54:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '{') ADVANCE(229);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(236);
      END_STATE();
    case 55:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(320);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(56);
      END_STATE();
    case 56:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      END_STATE();
    case 57:
      if (lookahead == '#') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 58:
      if (lookahead == '#') ADVANCE(255);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(254);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(258);
      END_STATE();
    case 59:
      if (lookahead == '#') ADVANCE(222);
      if (lookahead == '$') ADVANCE(227);
      if (lookahead == '\\') ADVANCE(221);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(320);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(56);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 60:
      if (lookahead == '#') ADVANCE(248);
      if (lookahead == '$') ADVANCE(226);
      if (lookahead == '-') ADVANCE(64);
      if (lookahead == '\\') ADVANCE(247);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(60);
      if (lookahead != 0 &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(246);
      END_STATE();
    case 61:
      if (lookahead == '#') ADVANCE(275);
      if (lookahead == '\\') ADVANCE(274);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(277);
      END_STATE();
    case 62:
      if (lookahead == '#') ADVANCE(269);
      if (lookahead == '\\') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      if (lookahead != 0) ADVANCE(271);
      END_STATE();
    case 63:
      if (lookahead == '#') ADVANCE(230);
      if (lookahead == '\\') ADVANCE(232);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(233);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(234);
      END_STATE();
    case 64:
      if (lookahead == '-') ADVANCE(262);
      END_STATE();
    case 65:
      if (lookahead == '.') ADVANCE(323);
      END_STATE();
    case 66:
      if (lookahead == '.') ADVANCE(65);
      END_STATE();
    case 67:
      if (lookahead == 'E') ADVANCE(207);
      END_STATE();
    case 68:
      if (lookahead == 'N') ADVANCE(67);
      END_STATE();
    case 69:
      if (lookahead == 'O') ADVANCE(68);
      END_STATE();
    case 70:
      if (lookahead == '_') ADVANCE(83);
      END_STATE();
    case 71:
      if (lookahead == 'c') ADVANCE(73);
      END_STATE();
    case 72:
      if (lookahead == 'd') ADVANCE(74);
      END_STATE();
    case 73:
      if (lookahead == 'p') ADVANCE(241);
      END_STATE();
    case 74:
      if (lookahead == 'p') ADVANCE(242);
      END_STATE();
    case 75:
      if (lookahead == 't') ADVANCE(71);
      if (lookahead == 'u') ADVANCE(72);
      END_STATE();
    case 76:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(82);
      END_STATE();
    case 77:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(106);
      END_STATE();
    case 78:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(114);
      END_STATE();
    case 79:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(117);
      END_STATE();
    case 80:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(107);
      END_STATE();
    case 81:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(161);
      END_STATE();
    case 82:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(98);
      END_STATE();
    case 83:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(163);
      END_STATE();
    case 84:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(112);
      END_STATE();
    case 85:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(104);
      END_STATE();
    case 86:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(87);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(100);
      END_STATE();
    case 87:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(187);
      END_STATE();
    case 88:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(183);
      END_STATE();
    case 89:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(202);
      END_STATE();
    case 90:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(215);
      END_STATE();
    case 91:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(108);
      END_STATE();
    case 92:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(185);
      END_STATE();
    case 93:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(190);
      END_STATE();
    case 94:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(84);
      END_STATE();
    case 95:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(78);
      END_STATE();
    case 96:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(121);
      END_STATE();
    case 97:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(145);
      END_STATE();
    case 98:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(115);
      END_STATE();
    case 99:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(147);
      END_STATE();
    case 100:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(199);
      END_STATE();
    case 101:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(131);
      END_STATE();
    case 102:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(85);
      END_STATE();
    case 103:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(96);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(137);
      END_STATE();
    case 104:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(94);
      END_STATE();
    case 105:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(101);
      END_STATE();
    case 106:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(129);
      END_STATE();
    case 107:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(132);
      END_STATE();
    case 108:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(146);
      END_STATE();
    case 109:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(130);
      END_STATE();
    case 110:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(119);
      END_STATE();
    case 111:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(120);
      END_STATE();
    case 112:
      if (lookahead == 'K' ||
          lookahead == 'k') ADVANCE(206);
      END_STATE();
    case 113:
      if (lookahead == 'K' ||
          lookahead == 'k') ADVANCE(91);
      END_STATE();
    case 114:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(156);
      END_STATE();
    case 115:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(184);
      END_STATE();
    case 116:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(208);
      END_STATE();
    case 117:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(203);
      END_STATE();
    case 118:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(162);
      END_STATE();
    case 119:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(89);
      END_STATE();
    case 120:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(90);
      END_STATE();
    case 121:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(116);
      END_STATE();
    case 122:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(180);
      END_STATE();
    case 123:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(88);
      END_STATE();
    case 124:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(88);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(140);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(136);
      END_STATE();
    case 125:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(93);
      END_STATE();
    case 126:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(158);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(142);
      END_STATE();
    case 127:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(182);
      END_STATE();
    case 128:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(81);
      END_STATE();
    case 129:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(159);
      END_STATE();
    case 130:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(157);
      END_STATE();
    case 131:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(79);
      END_STATE();
    case 132:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(99);
      END_STATE();
    case 133:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(118);
      END_STATE();
    case 134:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(122);
      END_STATE();
    case 135:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(144);
      END_STATE();
    case 136:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(153);
      END_STATE();
    case 137:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(141);
      END_STATE();
    case 138:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(155);
      END_STATE();
    case 139:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(109);
      END_STATE();
    case 140:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(164);
      END_STATE();
    case 141:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(154);
      END_STATE();
    case 142:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(138);
      END_STATE();
    case 143:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(139);
      END_STATE();
    case 144:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(113);
      END_STATE();
    case 145:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(191);
      END_STATE();
    case 146:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(198);
      END_STATE();
    case 147:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(209);
      END_STATE();
    case 148:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(165);
      END_STATE();
    case 149:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(134);
      END_STATE();
    case 150:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(70);
      END_STATE();
    case 151:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(181);
      END_STATE();
    case 152:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(97);
      END_STATE();
    case 153:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(150);
      END_STATE();
    case 154:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(105);
      END_STATE();
    case 155:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(92);
      END_STATE();
    case 156:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(102);
      END_STATE();
    case 157:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(189);
      END_STATE();
    case 158:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(148);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(186);
      END_STATE();
    case 159:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(80);
      END_STATE();
    case 160:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(127);
      END_STATE();
    case 161:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(110);
      END_STATE();
    case 162:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(125);
      END_STATE();
    case 163:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(111);
      END_STATE();
    case 164:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(188);
      END_STATE();
    case 165:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(143);
      END_STATE();
    case 166:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(240);
      END_STATE();
    case 167:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(298);
      END_STATE();
    case 168:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(167);
      END_STATE();
    case 169:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(168);
      END_STATE();
    case 170:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(169);
      END_STATE();
    case 171:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(322);
      END_STATE();
    case 172:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '-' &&
          lookahead != '<') ADVANCE(225);
      END_STATE();
    case 173:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(321);
      END_STATE();
    case 174:
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(219);
      END_STATE();
    case 175:
      if (eof) ADVANCE(178);
      ADVANCE_MAP(
        '"', 294,
        '#', 218,
        '$', 226,
        '\'', 305,
        ',', 292,
        '-', 282,
        '<', 246,
        '=', 216,
        '[', 291,
        '\\', 302,
        ']', 293,
        ':', 216,
        '@', 216,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(175);
      if (lookahead != 0) ADVANCE(216);
      END_STATE();
    case 176:
      if (eof) ADVANCE(178);
      ADVANCE_MAP(
        '"', 294,
        '#', 321,
        '$', 171,
        ',', 292,
        '-', 64,
        '.', 66,
        '=', 201,
        'N', 69,
        '[', 291,
        '\\', 3,
        ']', 293,
        '}', 235,
        'A', 86,
        'a', 86,
        'C', 124,
        'c', 124,
        'E', 126,
        'e', 126,
        'F', 149,
        'f', 149,
        'H', 95,
        'h', 95,
        'L', 76,
        'l', 76,
        'M', 77,
        'm', 77,
        'O', 128,
        'o', 128,
        'R', 160,
        'r', 160,
        'S', 103,
        's', 103,
        'U', 152,
        'u', 152,
        'V', 133,
        'v', 133,
        'W', 135,
        'w', 135,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(177);
      END_STATE();
    case 177:
      if (eof) ADVANCE(178);
      ADVANCE_MAP(
        '"', 294,
        '#', 321,
        '$', 171,
        ',', 292,
        '-', 64,
        '.', 66,
        'N', 69,
        '[', 291,
        '\\', 3,
        ']', 293,
        'A', 86,
        'a', 86,
        'C', 124,
        'c', 124,
        'E', 126,
        'e', 126,
        'F', 149,
        'f', 149,
        'H', 95,
        'h', 95,
        'L', 76,
        'l', 76,
        'M', 77,
        'm', 77,
        'O', 128,
        'o', 128,
        'R', 160,
        'r', 160,
        'S', 103,
        's', 103,
        'U', 152,
        'u', 152,
        'V', 133,
        'v', 133,
        'W', 135,
        'w', 135,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(177);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(179);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(aux_sym_from_instruction_token1);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(aux_sym_from_instruction_token2);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(aux_sym_run_instruction_token1);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(aux_sym_cmd_instruction_token1);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(aux_sym_label_instruction_token1);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(aux_sym_expose_instruction_token1);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(aux_sym_env_instruction_token1);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(aux_sym_add_instruction_token1);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(aux_sym_copy_instruction_token1);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(aux_sym_entrypoint_instruction_token1);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(aux_sym_volume_instruction_token1);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(aux_sym_user_instruction_token1);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(aux_sym_user_name_or_group_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(193);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(aux_sym_user_name_or_group_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(194);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(aux_sym_immediate_user_name_or_group_fragment_token1);
      if (lookahead == '-') ADVANCE(197);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(195);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(aux_sym_immediate_user_name_or_group_fragment_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(196);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(aux_sym_immediate_user_name_or_group_fragment_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(197);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(aux_sym_workdir_instruction_token1);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(aux_sym_arg_instruction_token1);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(aux_sym_arg_instruction_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(200);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(aux_sym_onbuild_instruction_token1);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(aux_sym_stopsignal_instruction_token1);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(aux_sym_stopsignal_value_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(204);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(aux_sym_stopsignal_value_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(205);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(aux_sym_healthcheck_instruction_token1);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(anon_sym_NONE);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(aux_sym_shell_instruction_token1);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token1);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(210);
      if (lookahead != 0) ADVANCE(214);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '#') ADVANCE(212);
      if (lookahead == '\\') ADVANCE(210);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(211);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(214);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '\\') ADVANCE(213);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(212);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(212);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(214);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(aux_sym_cross_build_instruction_token1);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(215);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(aux_sym_path_token1);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(aux_sym_path_token1);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(aux_sym_path_token1);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(321);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(aux_sym_path_token2);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(aux_sym_path_token2);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$') ADVANCE(224);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\\') ADVANCE(223);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(222);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(222);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$') ADVANCE(224);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(aux_sym_path_with_heredoc_token1);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(anon_sym_DOLLAR);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(anon_sym_DOLLAR2);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(anon_sym_DOLLAR2);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(322);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '\n') ADVANCE(234);
      if (lookahead == '\\') ADVANCE(231);
      if (lookahead == '}') ADVANCE(321);
      if (lookahead != 0) ADVANCE(230);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '\n') ADVANCE(234);
      if (lookahead == '}') ADVANCE(321);
      if (lookahead != 0) ADVANCE(230);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '\n') ADVANCE(234);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(232);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(234);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '#') ADVANCE(230);
      if (lookahead == '\\') ADVANCE(232);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(233);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(234);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(234);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(sym_variable);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(236);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(aux_sym_spaced_env_pair_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(237);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(aux_sym_env_key_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(238);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(aux_sym_expose_port_token1);
      if (lookahead == '-') ADVANCE(166);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(239);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(aux_sym_expose_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(240);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(anon_sym_SLASHtcp);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(anon_sym_SLASHudp);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '.') ADVANCE(325);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '.') ADVANCE(243);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(321);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(253);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\\') ADVANCE(252);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == ':' ||
          lookahead == '@') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(250);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(253);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(253);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == ':' ||
          lookahead == '@') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(250);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(253);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(258);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\\') ADVANCE(257);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == '@') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(255);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(258);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(258);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == '@') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(255);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(258);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(aux_sym_image_digest_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(261);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(261);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(aux_sym_image_digest_token1);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(261);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(anon_sym_DASH_DASH);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'n') ADVANCE(265);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'o') ADVANCE(266);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 't') ADVANCE(272);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'u') ADVANCE(263);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(271);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\\') ADVANCE(270);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(269);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(269);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(271);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_mount);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(277);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\\') ADVANCE(276);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == ',' ||
          lookahead == '=') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(275);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == ',' ||
          lookahead == '=') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(275);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(277);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(aux_sym_image_alias_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(aux_sym_image_alias_token2);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(279);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(280);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
      if (lookahead == '-') ADVANCE(262);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '.') ADVANCE(327);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '.') ADVANCE(283);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '\n' ||
          lookahead == '\\') ADVANCE(219);
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(220);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(sym_line_continuation);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(sym_required_line_continuation);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(anon_sym_COMMA2);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead == '\n') ADVANCE(297);
      if (lookahead == '"') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead != 0) ADVANCE(295);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead == '#') ADVANCE(295);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(296);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '#' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(sym_json_escape_sequence);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead == '#') ADVANCE(300);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(299);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\\') ADVANCE(301);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead == '"' ||
          lookahead == '$') ADVANCE(321);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(300);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(301);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(318);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead == '\'' ||
          lookahead == '\\') ADVANCE(319);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead == '#') ADVANCE(307);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(306);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(308);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead == '\'') ADVANCE(321);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(307);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(308);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(326);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(324);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(315);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(309);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(310);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(315);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '"' ||
          lookahead == '$' ||
          lookahead == '\'') ADVANCE(321);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(313);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(315);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(anon_sym_BSLASH2);
      if (lookahead == '\n') ADVANCE(289);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(sym_double_quoted_escape_sequence);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(sym_single_quoted_escape_sequence);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(sym_non_newline_whitespace);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(320);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\\') ADVANCE(173);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(321);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(sym_semgrep_metavariable);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(322);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(315);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(245);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(316);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(286);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 176},
  [2] = {.lex_state = 176},
  [3] = {.lex_state = 176},
  [4] = {.lex_state = 176},
  [5] = {.lex_state = 176},
  [6] = {.lex_state = 50, .external_lex_state = 2},
  [7] = {.lex_state = 50, .external_lex_state = 2},
  [8] = {.lex_state = 8},
  [9] = {.lex_state = 34},
  [10] = {.lex_state = 9},
  [11] = {.lex_state = 9},
  [12] = {.lex_state = 51, .external_lex_state = 2},
  [13] = {.lex_state = 37, .external_lex_state = 2},
  [14] = {.lex_state = 37, .external_lex_state = 2},
  [15] = {.lex_state = 51, .external_lex_state = 2},
  [16] = {.lex_state = 37, .external_lex_state = 2},
  [17] = {.lex_state = 37, .external_lex_state = 2},
  [18] = {.lex_state = 50, .external_lex_state = 2},
  [19] = {.lex_state = 33},
  [20] = {.lex_state = 33},
  [21] = {.lex_state = 33},
  [22] = {.lex_state = 33},
  [23] = {.lex_state = 33},
  [24] = {.lex_state = 29},
  [25] = {.lex_state = 5},
  [26] = {.lex_state = 5},
  [27] = {.lex_state = 49, .external_lex_state = 2},
  [28] = {.lex_state = 49, .external_lex_state = 2},
  [29] = {.lex_state = 49, .external_lex_state = 2},
  [30] = {.lex_state = 8},
  [31] = {.lex_state = 17, .external_lex_state = 3},
  [32] = {.lex_state = 22},
  [33] = {.lex_state = 22},
  [34] = {.lex_state = 22},
  [35] = {.lex_state = 9},
  [36] = {.lex_state = 9},
  [37] = {.lex_state = 22},
  [38] = {.lex_state = 22},
  [39] = {.lex_state = 49, .external_lex_state = 2},
  [40] = {.lex_state = 49, .external_lex_state = 2},
  [41] = {.lex_state = 17, .external_lex_state = 3},
  [42] = {.lex_state = 8},
  [43] = {.lex_state = 9},
  [44] = {.lex_state = 9},
  [45] = {.lex_state = 9},
  [46] = {.lex_state = 9},
  [47] = {.lex_state = 23},
  [48] = {.lex_state = 27},
  [49] = {.lex_state = 10},
  [50] = {.lex_state = 17, .external_lex_state = 3},
  [51] = {.lex_state = 176},
  [52] = {.lex_state = 37, .external_lex_state = 2},
  [53] = {.lex_state = 10},
  [54] = {.lex_state = 17, .external_lex_state = 3},
  [55] = {.lex_state = 10},
  [56] = {.lex_state = 10},
  [57] = {.lex_state = 17, .external_lex_state = 3},
  [58] = {.lex_state = 17, .external_lex_state = 2},
  [59] = {.lex_state = 24, .external_lex_state = 4},
  [60] = {.lex_state = 24, .external_lex_state = 4},
  [61] = {.lex_state = 24, .external_lex_state = 4},
  [62] = {.lex_state = 17, .external_lex_state = 2},
  [63] = {.lex_state = 24, .external_lex_state = 4},
  [64] = {.lex_state = 24, .external_lex_state = 4},
  [65] = {.lex_state = 24, .external_lex_state = 4},
  [66] = {.lex_state = 50, .external_lex_state = 2},
  [67] = {.lex_state = 10},
  [68] = {.lex_state = 27},
  [69] = {.lex_state = 24, .external_lex_state = 4},
  [70] = {.lex_state = 23},
  [71] = {.lex_state = 27},
  [72] = {.lex_state = 17, .external_lex_state = 3},
  [73] = {.lex_state = 17, .external_lex_state = 3},
  [74] = {.lex_state = 27},
  [75] = {.lex_state = 27},
  [76] = {.lex_state = 27},
  [77] = {.lex_state = 27},
  [78] = {.lex_state = 10},
  [79] = {.lex_state = 24},
  [80] = {.lex_state = 38},
  [81] = {.lex_state = 52, .external_lex_state = 2},
  [82] = {.lex_state = 60},
  [83] = {.lex_state = 14},
  [84] = {.lex_state = 37, .external_lex_state = 2},
  [85] = {.lex_state = 37, .external_lex_state = 2},
  [86] = {.lex_state = 37, .external_lex_state = 2},
  [87] = {.lex_state = 24},
  [88] = {.lex_state = 24},
  [89] = {.lex_state = 24},
  [90] = {.lex_state = 40},
  [91] = {.lex_state = 11},
  [92] = {.lex_state = 11},
  [93] = {.lex_state = 14},
  [94] = {.lex_state = 17, .external_lex_state = 2},
  [95] = {.lex_state = 17, .external_lex_state = 2},
  [96] = {.lex_state = 17, .external_lex_state = 2},
  [97] = {.lex_state = 17, .external_lex_state = 2},
  [98] = {.lex_state = 17, .external_lex_state = 2},
  [99] = {.lex_state = 52, .external_lex_state = 2},
  [100] = {.lex_state = 21},
  [101] = {.lex_state = 24},
  [102] = {.lex_state = 37, .external_lex_state = 2},
  [103] = {.lex_state = 21},
  [104] = {.lex_state = 37, .external_lex_state = 2},
  [105] = {.lex_state = 24},
  [106] = {.lex_state = 24},
  [107] = {.lex_state = 22},
  [108] = {.lex_state = 42},
  [109] = {.lex_state = 12},
  [110] = {.lex_state = 14},
  [111] = {.lex_state = 42},
  [112] = {.lex_state = 12},
  [113] = {.lex_state = 12},
  [114] = {.lex_state = 22},
  [115] = {.lex_state = 13},
  [116] = {.lex_state = 13},
  [117] = {.lex_state = 5},
  [118] = {.lex_state = 5},
  [119] = {.lex_state = 5},
  [120] = {.lex_state = 59},
  [121] = {.lex_state = 12},
  [122] = {.lex_state = 22},
  [123] = {.lex_state = 13},
  [124] = {.lex_state = 13},
  [125] = {.lex_state = 14},
  [126] = {.lex_state = 13},
  [127] = {.lex_state = 12},
  [128] = {.lex_state = 22},
  [129] = {.lex_state = 176},
  [130] = {.lex_state = 16},
  [131] = {.lex_state = 59},
  [132] = {.lex_state = 59},
  [133] = {.lex_state = 25},
  [134] = {.lex_state = 25},
  [135] = {.lex_state = 25},
  [136] = {.lex_state = 16},
  [137] = {.lex_state = 59},
  [138] = {.lex_state = 5},
  [139] = {.lex_state = 5},
  [140] = {.lex_state = 59},
  [141] = {.lex_state = 25},
  [142] = {.lex_state = 25},
  [143] = {.lex_state = 25},
  [144] = {.lex_state = 59},
  [145] = {.lex_state = 5},
  [146] = {.lex_state = 5},
  [147] = {.lex_state = 36, .external_lex_state = 2},
  [148] = {.lex_state = 59},
  [149] = {.lex_state = 22},
  [150] = {.lex_state = 8},
  [151] = {.lex_state = 8},
  [152] = {.lex_state = 25},
  [153] = {.lex_state = 22},
  [154] = {.lex_state = 8},
  [155] = {.lex_state = 8},
  [156] = {.lex_state = 8},
  [157] = {.lex_state = 8},
  [158] = {.lex_state = 176},
  [159] = {.lex_state = 176},
  [160] = {.lex_state = 27},
  [161] = {.lex_state = 28},
  [162] = {.lex_state = 39},
  [163] = {.lex_state = 41},
  [164] = {.lex_state = 27},
  [165] = {.lex_state = 39},
  [166] = {.lex_state = 27},
  [167] = {.lex_state = 28},
  [168] = {.lex_state = 37, .external_lex_state = 2},
  [169] = {.lex_state = 18, .external_lex_state = 4},
  [170] = {.lex_state = 24, .external_lex_state = 4},
  [171] = {.lex_state = 27},
  [172] = {.lex_state = 24, .external_lex_state = 4},
  [173] = {.lex_state = 23},
  [174] = {.lex_state = 23},
  [175] = {.lex_state = 58},
  [176] = {.lex_state = 176},
  [177] = {.lex_state = 24, .external_lex_state = 4},
  [178] = {.lex_state = 28},
  [179] = {.lex_state = 28},
  [180] = {.lex_state = 23},
  [181] = {.lex_state = 23},
  [182] = {.lex_state = 176},
  [183] = {.lex_state = 23},
  [184] = {.lex_state = 24, .external_lex_state = 4},
  [185] = {.lex_state = 24, .external_lex_state = 4},
  [186] = {.lex_state = 18, .external_lex_state = 4},
  [187] = {.lex_state = 18, .external_lex_state = 4},
  [188] = {.lex_state = 18, .external_lex_state = 4},
  [189] = {.lex_state = 27},
  [190] = {.lex_state = 28},
  [191] = {.lex_state = 28},
  [192] = {.lex_state = 28},
  [193] = {.lex_state = 60},
  [194] = {.lex_state = 24, .external_lex_state = 4},
  [195] = {.lex_state = 17, .external_lex_state = 4},
  [196] = {.lex_state = 5, .external_lex_state = 4},
  [197] = {.lex_state = 5, .external_lex_state = 4},
  [198] = {.lex_state = 10},
  [199] = {.lex_state = 10},
  [200] = {.lex_state = 5, .external_lex_state = 4},
  [201] = {.lex_state = 28},
  [202] = {.lex_state = 17, .external_lex_state = 4},
  [203] = {.lex_state = 14},
  [204] = {.lex_state = 14},
  [205] = {.lex_state = 14},
  [206] = {.lex_state = 14},
  [207] = {.lex_state = 43},
  [208] = {.lex_state = 24},
  [209] = {.lex_state = 11},
  [210] = {.lex_state = 45},
  [211] = {.lex_state = 21},
  [212] = {.lex_state = 21},
  [213] = {.lex_state = 35},
  [214] = {.lex_state = 35},
  [215] = {.lex_state = 14},
  [216] = {.lex_state = 5, .external_lex_state = 4},
  [217] = {.lex_state = 17, .external_lex_state = 4},
  [218] = {.lex_state = 24},
  [219] = {.lex_state = 35},
  [220] = {.lex_state = 24},
  [221] = {.lex_state = 5, .external_lex_state = 4},
  [222] = {.lex_state = 24},
  [223] = {.lex_state = 24},
  [224] = {.lex_state = 10},
  [225] = {.lex_state = 10},
  [226] = {.lex_state = 10},
  [227] = {.lex_state = 10},
  [228] = {.lex_state = 10},
  [229] = {.lex_state = 37, .external_lex_state = 2},
  [230] = {.lex_state = 11},
  [231] = {.lex_state = 11},
  [232] = {.lex_state = 5, .external_lex_state = 4},
  [233] = {.lex_state = 14},
  [234] = {.lex_state = 5, .external_lex_state = 4},
  [235] = {.lex_state = 21},
  [236] = {.lex_state = 21},
  [237] = {.lex_state = 5, .external_lex_state = 4},
  [238] = {.lex_state = 11},
  [239] = {.lex_state = 11},
  [240] = {.lex_state = 5, .external_lex_state = 4},
  [241] = {.lex_state = 46},
  [242] = {.lex_state = 21},
  [243] = {.lex_state = 21},
  [244] = {.lex_state = 45},
  [245] = {.lex_state = 14},
  [246] = {.lex_state = 24},
  [247] = {.lex_state = 12},
  [248] = {.lex_state = 59},
  [249] = {.lex_state = 59},
  [250] = {.lex_state = 59},
  [251] = {.lex_state = 16},
  [252] = {.lex_state = 16},
  [253] = {.lex_state = 25},
  [254] = {.lex_state = 59},
  [255] = {.lex_state = 176, .external_lex_state = 5},
  [256] = {.lex_state = 16},
  [257] = {.lex_state = 16},
  [258] = {.lex_state = 59},
  [259] = {.lex_state = 17, .external_lex_state = 4},
  [260] = {.lex_state = 12},
  [261] = {.lex_state = 54},
  [262] = {.lex_state = 176},
  [263] = {.lex_state = 16},
  [264] = {.lex_state = 17},
  [265] = {.lex_state = 25},
  [266] = {.lex_state = 25},
  [267] = {.lex_state = 25},
  [268] = {.lex_state = 25},
  [269] = {.lex_state = 25},
  [270] = {.lex_state = 12},
  [271] = {.lex_state = 12},
  [272] = {.lex_state = 12},
  [273] = {.lex_state = 12},
  [274] = {.lex_state = 176},
  [275] = {.lex_state = 176, .external_lex_state = 5},
  [276] = {.lex_state = 16},
  [277] = {.lex_state = 13},
  [278] = {.lex_state = 59},
  [279] = {.lex_state = 176, .external_lex_state = 5},
  [280] = {.lex_state = 13},
  [281] = {.lex_state = 17},
  [282] = {.lex_state = 18},
  [283] = {.lex_state = 18},
  [284] = {.lex_state = 35},
  [285] = {.lex_state = 17},
  [286] = {.lex_state = 13},
  [287] = {.lex_state = 13},
  [288] = {.lex_state = 176},
  [289] = {.lex_state = 13},
  [290] = {.lex_state = 18, .external_lex_state = 4},
  [291] = {.lex_state = 54},
  [292] = {.lex_state = 54},
  [293] = {.lex_state = 54},
  [294] = {.lex_state = 176},
  [295] = {.lex_state = 18},
  [296] = {.lex_state = 176},
  [297] = {.lex_state = 54},
  [298] = {.lex_state = 54},
  [299] = {.lex_state = 176},
  [300] = {.lex_state = 54},
  [301] = {.lex_state = 54},
  [302] = {.lex_state = 54},
  [303] = {.lex_state = 54},
  [304] = {.lex_state = 54},
  [305] = {.lex_state = 54},
  [306] = {.lex_state = 54},
  [307] = {.lex_state = 54},
  [308] = {.lex_state = 54},
  [309] = {.lex_state = 54},
  [310] = {.lex_state = 54},
  [311] = {.lex_state = 54},
  [312] = {.lex_state = 54},
  [313] = {.lex_state = 54},
  [314] = {.lex_state = 54},
  [315] = {.lex_state = 54},
  [316] = {.lex_state = 54},
  [317] = {.lex_state = 13},
  [318] = {.lex_state = 53},
  [319] = {.lex_state = 53},
  [320] = {.lex_state = 5, .external_lex_state = 4},
  [321] = {.lex_state = 176},
  [322] = {.lex_state = 176},
  [323] = {.lex_state = 14},
  [324] = {.lex_state = 5, .external_lex_state = 4},
  [325] = {.lex_state = 14},
  [326] = {.lex_state = 10},
  [327] = {.lex_state = 5, .external_lex_state = 4},
  [328] = {.lex_state = 176},
  [329] = {.lex_state = 5},
  [330] = {.lex_state = 61},
  [331] = {.lex_state = 17},
  [332] = {.lex_state = 5},
  [333] = {.lex_state = 43},
  [334] = {.lex_state = 18},
  [335] = {.lex_state = 47},
  [336] = {.lex_state = 5, .external_lex_state = 4},
  [337] = {.lex_state = 14},
  [338] = {.lex_state = 176},
  [339] = {.lex_state = 14},
  [340] = {.lex_state = 60},
  [341] = {.lex_state = 176},
  [342] = {.lex_state = 5, .external_lex_state = 4},
  [343] = {.lex_state = 53},
  [344] = {.lex_state = 176, .external_lex_state = 5},
  [345] = {.lex_state = 5, .external_lex_state = 4},
  [346] = {.lex_state = 61},
  [347] = {.lex_state = 176},
  [348] = {.lex_state = 55},
  [349] = {.lex_state = 280},
  [350] = {.lex_state = 176},
  [351] = {.lex_state = 5},
  [352] = {.lex_state = 176},
  [353] = {.lex_state = 176},
  [354] = {.lex_state = 5},
  [355] = {.lex_state = 62},
  [356] = {.lex_state = 5},
  [357] = {.lex_state = 176},
  [358] = {.lex_state = 5},
  [359] = {.lex_state = 176},
  [360] = {.lex_state = 5},
  [361] = {.lex_state = 211},
  [362] = {.lex_state = 5},
  [363] = {.lex_state = 5},
  [364] = {.lex_state = 57},
  [365] = {.lex_state = 63},
  [366] = {.lex_state = 280},
  [367] = {.lex_state = 176},
  [368] = {.lex_state = 5},
  [369] = {.lex_state = 5},
  [370] = {.lex_state = 55},
  [371] = {.lex_state = 5},
  [372] = {.lex_state = 176},
  [373] = {.lex_state = 176},
  [374] = {.lex_state = 62},
  [375] = {.lex_state = 5},
  [376] = {.lex_state = 5},
  [377] = {.lex_state = 176},
  [378] = {.lex_state = 176},
  [379] = {.lex_state = 5},
  [380] = {.lex_state = 5},
  [381] = {.lex_state = 5},
  [382] = {.lex_state = 176},
  [383] = {.lex_state = 62},
  [384] = {.lex_state = 5},
  [385] = {.lex_state = 5},
  [386] = {.lex_state = 176},
  [387] = {.lex_state = 62},
  [388] = {.lex_state = 61},
  [389] = {.lex_state = 176},
  [390] = {.lex_state = 176},
  [391] = {.lex_state = 5},
  [392] = {.lex_state = 57},
  [393] = {.lex_state = 176},
  [394] = {.lex_state = 5},
  [395] = {.lex_state = 176},
  [396] = {.lex_state = 176},
  [397] = {.lex_state = 176},
  [398] = {.lex_state = 5},
  [399] = {.lex_state = 176},
  [400] = {.lex_state = 5},
  [401] = {.lex_state = 5},
  [402] = {.lex_state = 176},
  [403] = {.lex_state = 5},
  [404] = {.lex_state = 176},
  [405] = {.lex_state = 5},
  [406] = {.lex_state = 5},
  [407] = {.lex_state = 211},
  [408] = {.lex_state = 176},
  [409] = {.lex_state = 5},
  [410] = {.lex_state = 176},
  [411] = {.lex_state = 176},
  [412] = {.lex_state = 176},
  [413] = {.lex_state = 176},
  [414] = {.lex_state = 63},
  [415] = {.lex_state = 176},
  [416] = {.lex_state = 63},
  [417] = {.lex_state = 176},
  [418] = {.lex_state = 63},
  [419] = {.lex_state = 63},
  [420] = {.lex_state = 63},
  [421] = {.lex_state = 63},
  [422] = {.lex_state = 63},
  [423] = {.lex_state = 63},
  [424] = {.lex_state = 63},
  [425] = {.lex_state = 63},
  [426] = {.lex_state = 63},
  [427] = {.lex_state = 63},
  [428] = {.lex_state = 63},
  [429] = {.lex_state = 63},
  [430] = {.lex_state = 57},
  [431] = {.lex_state = 5},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [aux_sym_immediate_user_name_or_group_fragment_token1] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [aux_sym_path_token1] = ACTIONS(1),
    [anon_sym_DOLLAR] = ACTIONS(1),
    [anon_sym_DOLLAR2] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [sym_variable] = ACTIONS(1),
    [aux_sym_image_name_token1] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_DASH_DASH] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [aux_sym_shell_fragment_token2] = ACTIONS(1),
    [sym_line_continuation] = ACTIONS(3),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_COMMA2] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_BSLASH] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [sym_comment] = ACTIONS(5),
    [sym_heredoc_marker] = ACTIONS(1),
    [sym_heredoc_line] = ACTIONS(1),
    [sym_heredoc_end] = ACTIONS(1),
    [sym_heredoc_nl] = ACTIONS(1),
    [sym_error_sentinel] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(350),
    [sym_instruction] = STATE(371),
    [sym_from_instruction] = STATE(375),
    [sym_run_instruction] = STATE(375),
    [sym_cmd_instruction] = STATE(375),
    [sym_label_instruction] = STATE(375),
    [sym_expose_instruction] = STATE(375),
    [sym_env_instruction] = STATE(375),
    [sym_add_instruction] = STATE(375),
    [sym_copy_instruction] = STATE(375),
    [sym_entrypoint_instruction] = STATE(375),
    [sym_volume_instruction] = STATE(375),
    [sym_user_instruction] = STATE(375),
    [sym_workdir_instruction] = STATE(375),
    [sym_arg_instruction] = STATE(375),
    [sym_onbuild_instruction] = STATE(375),
    [sym_stopsignal_instruction] = STATE(375),
    [sym_healthcheck_instruction] = STATE(375),
    [sym_shell_instruction] = STATE(375),
    [sym_maintainer_instruction] = STATE(375),
    [sym_cross_build_instruction] = STATE(375),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(7),
    [aux_sym_from_instruction_token1] = ACTIONS(9),
    [aux_sym_run_instruction_token1] = ACTIONS(11),
    [aux_sym_cmd_instruction_token1] = ACTIONS(13),
    [aux_sym_label_instruction_token1] = ACTIONS(15),
    [aux_sym_expose_instruction_token1] = ACTIONS(17),
    [aux_sym_env_instruction_token1] = ACTIONS(19),
    [aux_sym_add_instruction_token1] = ACTIONS(21),
    [aux_sym_copy_instruction_token1] = ACTIONS(23),
    [aux_sym_entrypoint_instruction_token1] = ACTIONS(25),
    [aux_sym_volume_instruction_token1] = ACTIONS(27),
    [aux_sym_user_instruction_token1] = ACTIONS(29),
    [aux_sym_workdir_instruction_token1] = ACTIONS(31),
    [aux_sym_arg_instruction_token1] = ACTIONS(33),
    [aux_sym_onbuild_instruction_token1] = ACTIONS(35),
    [aux_sym_stopsignal_instruction_token1] = ACTIONS(37),
    [aux_sym_healthcheck_instruction_token1] = ACTIONS(39),
    [aux_sym_shell_instruction_token1] = ACTIONS(41),
    [aux_sym_maintainer_instruction_token1] = ACTIONS(43),
    [aux_sym_cross_build_instruction_token1] = ACTIONS(45),
    [sym_line_continuation] = ACTIONS(3),
    [sym_comment] = ACTIONS(3),
    [sym_semgrep_metavariable] = ACTIONS(47),
    [sym_semgrep_ellipsis] = ACTIONS(47),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 25,
    ACTIONS(9), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(11), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(15), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(17), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(19), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(21), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(23), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(25), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(27), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(29), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(31), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(33), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(35), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(37), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(39), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(41), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(43), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(45), 1,
      aux_sym_cross_build_instruction_token1,
    ACTIONS(49), 1,
      ts_builtin_sym_end,
    STATE(3), 1,
      aux_sym_source_file_repeat1,
    STATE(371), 1,
      sym_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(47), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
    STATE(375), 19,
      sym_from_instruction,
      sym_run_instruction,
      sym_cmd_instruction,
      sym_label_instruction,
      sym_expose_instruction,
      sym_env_instruction,
      sym_add_instruction,
      sym_copy_instruction,
      sym_entrypoint_instruction,
      sym_volume_instruction,
      sym_user_instruction,
      sym_workdir_instruction,
      sym_arg_instruction,
      sym_onbuild_instruction,
      sym_stopsignal_instruction,
      sym_healthcheck_instruction,
      sym_shell_instruction,
      sym_maintainer_instruction,
      sym_cross_build_instruction,
  [96] = 25,
    ACTIONS(51), 1,
      ts_builtin_sym_end,
    ACTIONS(53), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(56), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(59), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(62), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(65), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(68), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(71), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(74), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(77), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(80), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(83), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(86), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(89), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(92), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(95), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(98), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(101), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(104), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(107), 1,
      aux_sym_cross_build_instruction_token1,
    STATE(3), 1,
      aux_sym_source_file_repeat1,
    STATE(371), 1,
      sym_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(110), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
    STATE(375), 19,
      sym_from_instruction,
      sym_run_instruction,
      sym_cmd_instruction,
      sym_label_instruction,
      sym_expose_instruction,
      sym_env_instruction,
      sym_add_instruction,
      sym_copy_instruction,
      sym_entrypoint_instruction,
      sym_volume_instruction,
      sym_user_instruction,
      sym_workdir_instruction,
      sym_arg_instruction,
      sym_onbuild_instruction,
      sym_stopsignal_instruction,
      sym_healthcheck_instruction,
      sym_shell_instruction,
      sym_maintainer_instruction,
      sym_cross_build_instruction,
  [192] = 23,
    ACTIONS(9), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(11), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(15), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(17), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(19), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(21), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(23), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(25), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(27), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(29), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(31), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(33), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(35), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(37), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(39), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(41), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(43), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(45), 1,
      aux_sym_cross_build_instruction_token1,
    STATE(376), 1,
      sym_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(47), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
    STATE(375), 19,
      sym_from_instruction,
      sym_run_instruction,
      sym_cmd_instruction,
      sym_label_instruction,
      sym_expose_instruction,
      sym_env_instruction,
      sym_add_instruction,
      sym_copy_instruction,
      sym_entrypoint_instruction,
      sym_volume_instruction,
      sym_user_instruction,
      sym_workdir_instruction,
      sym_arg_instruction,
      sym_onbuild_instruction,
      sym_stopsignal_instruction,
      sym_healthcheck_instruction,
      sym_shell_instruction,
      sym_maintainer_instruction,
      sym_cross_build_instruction,
  [282] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(51), 22,
      ts_builtin_sym_end,
      aux_sym_from_instruction_token1,
      aux_sym_run_instruction_token1,
      aux_sym_cmd_instruction_token1,
      aux_sym_label_instruction_token1,
      aux_sym_expose_instruction_token1,
      aux_sym_env_instruction_token1,
      aux_sym_add_instruction_token1,
      aux_sym_copy_instruction_token1,
      aux_sym_entrypoint_instruction_token1,
      aux_sym_volume_instruction_token1,
      aux_sym_user_instruction_token1,
      aux_sym_workdir_instruction_token1,
      aux_sym_arg_instruction_token1,
      aux_sym_onbuild_instruction_token1,
      aux_sym_stopsignal_instruction_token1,
      aux_sym_healthcheck_instruction_token1,
      aux_sym_shell_instruction_token1,
      aux_sym_maintainer_instruction_token1,
      aux_sym_cross_build_instruction_token1,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [311] = 13,
    ACTIONS(113), 1,
      aux_sym_path_token2,
    ACTIONS(115), 1,
      anon_sym_DASH_DASH,
    ACTIONS(117), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(119), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(121), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(123), 1,
      anon_sym_LBRACK,
    ACTIONS(125), 1,
      sym_semgrep_ellipsis,
    ACTIONS(127), 1,
      sym_heredoc_marker,
    STATE(31), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(202), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(200), 2,
      sym_shell_command,
      sym_json_string_array,
    STATE(7), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
  [355] = 13,
    ACTIONS(113), 1,
      aux_sym_path_token2,
    ACTIONS(115), 1,
      anon_sym_DASH_DASH,
    ACTIONS(117), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(119), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(121), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(123), 1,
      anon_sym_LBRACK,
    ACTIONS(125), 1,
      sym_semgrep_ellipsis,
    ACTIONS(127), 1,
      sym_heredoc_marker,
    STATE(31), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(202), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(240), 2,
      sym_shell_command,
      sym_json_string_array,
    STATE(18), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
  [399] = 11,
    ACTIONS(129), 1,
      anon_sym_LF,
    ACTIONS(131), 1,
      anon_sym_DOLLAR2,
    ACTIONS(135), 1,
      anon_sym_DQUOTE,
    ACTIONS(137), 1,
      anon_sym_SQUOTE,
    ACTIONS(139), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(141), 1,
      anon_sym_BSLASH2,
    STATE(154), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(133), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
    STATE(30), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(276), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [438] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(143), 1,
      anon_sym_DOLLAR2,
    ACTIONS(145), 1,
      anon_sym_DQUOTE,
    ACTIONS(147), 1,
      anon_sym_SQUOTE,
    ACTIONS(149), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(151), 1,
      anon_sym_BSLASH2,
    ACTIONS(153), 1,
      sym_semgrep_metavariable,
    STATE(235), 1,
      sym_imm_expansion,
    STATE(100), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(369), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [475] = 8,
    ACTIONS(155), 1,
      anon_sym_LF,
    ACTIONS(157), 1,
      anon_sym_DOLLAR2,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH2,
    STATE(43), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(11), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    ACTIONS(159), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [506] = 8,
    ACTIONS(165), 1,
      anon_sym_LF,
    ACTIONS(167), 1,
      anon_sym_DOLLAR2,
    ACTIONS(172), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(175), 1,
      anon_sym_BSLASH2,
    STATE(43), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(11), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    ACTIONS(170), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [537] = 11,
    ACTIONS(178), 1,
      aux_sym_path_token2,
    ACTIONS(180), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(182), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(184), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(186), 1,
      anon_sym_LBRACK,
    ACTIONS(188), 1,
      sym_semgrep_ellipsis,
    ACTIONS(190), 1,
      sym_heredoc_marker,
    STATE(58), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(285), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(362), 2,
      sym_shell_command,
      sym_json_string_array,
  [573] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(192), 1,
      aux_sym_path_token1,
    ACTIONS(194), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(196), 1,
      anon_sym_DOLLAR,
    ACTIONS(198), 1,
      anon_sym_DASH_DASH,
    ACTIONS(200), 1,
      sym_heredoc_marker,
    STATE(102), 1,
      aux_sym_add_instruction_repeat2,
    STATE(140), 1,
      sym_expansion,
    STATE(370), 1,
      sym_path_with_heredoc,
    STATE(16), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [609] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(192), 1,
      aux_sym_path_token1,
    ACTIONS(194), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(196), 1,
      anon_sym_DOLLAR,
    ACTIONS(198), 1,
      anon_sym_DASH_DASH,
    ACTIONS(200), 1,
      sym_heredoc_marker,
    STATE(104), 1,
      aux_sym_add_instruction_repeat2,
    STATE(140), 1,
      sym_expansion,
    STATE(370), 1,
      sym_path_with_heredoc,
    STATE(17), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [645] = 11,
    ACTIONS(178), 1,
      aux_sym_path_token2,
    ACTIONS(180), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(182), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(184), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(186), 1,
      anon_sym_LBRACK,
    ACTIONS(188), 1,
      sym_semgrep_ellipsis,
    ACTIONS(190), 1,
      sym_heredoc_marker,
    STATE(58), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(285), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(354), 2,
      sym_shell_command,
      sym_json_string_array,
  [681] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(192), 1,
      aux_sym_path_token1,
    ACTIONS(194), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(196), 1,
      anon_sym_DOLLAR,
    ACTIONS(198), 1,
      anon_sym_DASH_DASH,
    ACTIONS(200), 1,
      sym_heredoc_marker,
    STATE(84), 1,
      aux_sym_add_instruction_repeat2,
    STATE(140), 1,
      sym_expansion,
    STATE(370), 1,
      sym_path_with_heredoc,
    STATE(52), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [717] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(192), 1,
      aux_sym_path_token1,
    ACTIONS(194), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(196), 1,
      anon_sym_DOLLAR,
    ACTIONS(198), 1,
      anon_sym_DASH_DASH,
    ACTIONS(200), 1,
      sym_heredoc_marker,
    STATE(86), 1,
      aux_sym_add_instruction_repeat2,
    STATE(140), 1,
      sym_expansion,
    STATE(370), 1,
      sym_path_with_heredoc,
    STATE(52), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [753] = 5,
    ACTIONS(204), 1,
      anon_sym_DASH_DASH,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(207), 2,
      sym_heredoc_marker,
      anon_sym_LBRACK,
    STATE(18), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
    ACTIONS(202), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [777] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(145), 1,
      anon_sym_DQUOTE,
    ACTIONS(147), 1,
      anon_sym_SQUOTE,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH2,
    ACTIONS(209), 1,
      anon_sym_DOLLAR2,
    STATE(43), 1,
      sym_imm_expansion,
    STATE(10), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(117), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [811] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(145), 1,
      anon_sym_DQUOTE,
    ACTIONS(147), 1,
      anon_sym_SQUOTE,
    ACTIONS(149), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(151), 1,
      anon_sym_BSLASH2,
    ACTIONS(211), 1,
      anon_sym_DOLLAR2,
    STATE(235), 1,
      sym_imm_expansion,
    STATE(100), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(391), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [845] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(145), 1,
      anon_sym_DQUOTE,
    ACTIONS(147), 1,
      anon_sym_SQUOTE,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH2,
    ACTIONS(209), 1,
      anon_sym_DOLLAR2,
    STATE(43), 1,
      sym_imm_expansion,
    STATE(10), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(119), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [879] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(145), 1,
      anon_sym_DQUOTE,
    ACTIONS(147), 1,
      anon_sym_SQUOTE,
    ACTIONS(149), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(151), 1,
      anon_sym_BSLASH2,
    ACTIONS(211), 1,
      anon_sym_DOLLAR2,
    STATE(235), 1,
      sym_imm_expansion,
    STATE(100), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(409), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [913] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(145), 1,
      anon_sym_DQUOTE,
    ACTIONS(147), 1,
      anon_sym_SQUOTE,
    ACTIONS(149), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(151), 1,
      anon_sym_BSLASH2,
    ACTIONS(211), 1,
      anon_sym_DOLLAR2,
    STATE(235), 1,
      sym_imm_expansion,
    STATE(100), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(384), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [947] = 9,
    ACTIONS(213), 1,
      aux_sym_label_pair_token1,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(217), 1,
      anon_sym_SQUOTE,
    ACTIONS(219), 1,
      sym_semgrep_metavariable,
    ACTIONS(221), 1,
      sym_semgrep_ellipsis,
    STATE(401), 1,
      sym_spaced_label_pair,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(25), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(367), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [978] = 9,
    ACTIONS(221), 1,
      sym_semgrep_ellipsis,
    ACTIONS(223), 1,
      anon_sym_LF,
    ACTIONS(225), 1,
      aux_sym_label_pair_token1,
    ACTIONS(227), 1,
      anon_sym_DQUOTE,
    ACTIONS(229), 1,
      anon_sym_SQUOTE,
    ACTIONS(231), 1,
      sym_semgrep_metavariable,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(26), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(367), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1009] = 9,
    ACTIONS(233), 1,
      anon_sym_LF,
    ACTIONS(235), 1,
      aux_sym_label_pair_token1,
    ACTIONS(238), 1,
      anon_sym_DQUOTE,
    ACTIONS(241), 1,
      anon_sym_SQUOTE,
    ACTIONS(244), 1,
      sym_semgrep_metavariable,
    ACTIONS(247), 1,
      sym_semgrep_ellipsis,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(26), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(367), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1040] = 5,
    ACTIONS(254), 1,
      anon_sym_COMMA,
    STATE(28), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(252), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(250), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1063] = 5,
    ACTIONS(254), 1,
      anon_sym_COMMA,
    STATE(29), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(258), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(256), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1086] = 5,
    ACTIONS(264), 1,
      anon_sym_COMMA,
    STATE(29), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(262), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(260), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1109] = 8,
    ACTIONS(131), 1,
      anon_sym_DOLLAR2,
    ACTIONS(139), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(141), 1,
      anon_sym_BSLASH2,
    ACTIONS(155), 1,
      anon_sym_LF,
    STATE(154), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(159), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
    STATE(42), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [1137] = 9,
    ACTIONS(113), 1,
      aux_sym_path_token2,
    ACTIONS(117), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(119), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(121), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(127), 1,
      sym_heredoc_marker,
    ACTIONS(269), 1,
      sym_required_line_continuation,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(267), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [1167] = 7,
    ACTIONS(273), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(275), 1,
      anon_sym_DOLLAR2,
    ACTIONS(277), 1,
      aux_sym_image_name_token2,
    STATE(153), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(37), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(271), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1193] = 7,
    ACTIONS(275), 1,
      anon_sym_DOLLAR2,
    ACTIONS(277), 1,
      aux_sym_image_name_token2,
    ACTIONS(281), 1,
      aux_sym_from_instruction_token2,
    STATE(153), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(38), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(279), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1219] = 7,
    ACTIONS(285), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(287), 1,
      anon_sym_DOLLAR2,
    ACTIONS(290), 1,
      aux_sym_image_name_token2,
    STATE(153), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(34), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(283), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1245] = 3,
    ACTIONS(293), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(295), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1263] = 3,
    ACTIONS(297), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(299), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1281] = 7,
    ACTIONS(275), 1,
      anon_sym_DOLLAR2,
    ACTIONS(277), 1,
      aux_sym_image_name_token2,
    ACTIONS(303), 1,
      aux_sym_from_instruction_token2,
    STATE(153), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(34), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(301), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1307] = 7,
    ACTIONS(275), 1,
      anon_sym_DOLLAR2,
    ACTIONS(277), 1,
      aux_sym_image_name_token2,
    ACTIONS(307), 1,
      aux_sym_from_instruction_token2,
    STATE(153), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(34), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(305), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1333] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(311), 4,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_COMMA,
      anon_sym_LBRACK,
    ACTIONS(309), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1351] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(315), 4,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_COMMA,
      anon_sym_LBRACK,
    ACTIONS(313), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1369] = 9,
    ACTIONS(319), 1,
      aux_sym_path_token2,
    ACTIONS(322), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(325), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(328), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(331), 1,
      sym_required_line_continuation,
    ACTIONS(333), 1,
      sym_heredoc_marker,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(317), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [1399] = 8,
    ACTIONS(165), 1,
      anon_sym_LF,
    ACTIONS(336), 1,
      anon_sym_DOLLAR2,
    ACTIONS(339), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(342), 1,
      anon_sym_BSLASH2,
    STATE(154), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(170), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
    STATE(42), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [1427] = 3,
    ACTIONS(345), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(347), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1445] = 3,
    ACTIONS(349), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(351), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1463] = 3,
    ACTIONS(353), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(355), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1481] = 3,
    ACTIONS(357), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(359), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1499] = 7,
    ACTIONS(363), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(365), 1,
      anon_sym_DOLLAR2,
    ACTIONS(368), 1,
      aux_sym_image_tag_token1,
    STATE(173), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(361), 2,
      anon_sym_LF,
      anon_sym_AT,
    STATE(47), 2,
      sym_immediate_expansion,
      aux_sym_image_tag_repeat1,
  [1524] = 8,
    ACTIONS(371), 1,
      anon_sym_DOLLAR2,
    ACTIONS(374), 1,
      anon_sym_DQUOTE,
    ACTIONS(376), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(379), 1,
      anon_sym_BSLASH,
    ACTIONS(382), 1,
      sym_double_quoted_escape_sequence,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(48), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1551] = 7,
    ACTIONS(387), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(390), 1,
      anon_sym_DOLLAR2,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(385), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(49), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1576] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(393), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(395), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1593] = 7,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(399), 1,
      anon_sym_DASH_DASH,
    ACTIONS(401), 1,
      sym_semgrep_ellipsis,
    STATE(431), 1,
      sym_cmd_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(397), 2,
      anon_sym_NONE,
      sym_semgrep_metavariable,
    STATE(159), 2,
      sym_param,
      aux_sym_healthcheck_instruction_repeat1,
  [1618] = 6,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(403), 1,
      aux_sym_path_token1,
    ACTIONS(407), 1,
      anon_sym_DASH_DASH,
    ACTIONS(405), 3,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
    STATE(52), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [1641] = 7,
    ACTIONS(412), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(414), 1,
      anon_sym_DOLLAR2,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(410), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(49), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1666] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(416), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(418), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1683] = 7,
    ACTIONS(412), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(414), 1,
      anon_sym_DOLLAR2,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(420), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(49), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1708] = 7,
    ACTIONS(412), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(414), 1,
      anon_sym_DOLLAR2,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(422), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(53), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1733] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(424), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(426), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1750] = 9,
    ACTIONS(178), 1,
      aux_sym_path_token2,
    ACTIONS(182), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(184), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(190), 1,
      sym_heredoc_marker,
    ACTIONS(267), 1,
      anon_sym_LF,
    ACTIONS(269), 1,
      sym_required_line_continuation,
    ACTIONS(428), 1,
      aux_sym_shell_fragment_token2,
    STATE(62), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [1779] = 7,
    ACTIONS(430), 1,
      anon_sym_LF,
    ACTIONS(432), 1,
      aux_sym_path_token3,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(436), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(63), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1804] = 7,
    ACTIONS(432), 1,
      aux_sym_path_token3,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(438), 1,
      anon_sym_LF,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(440), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(64), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1829] = 7,
    ACTIONS(432), 1,
      aux_sym_path_token3,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(442), 1,
      anon_sym_LF,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(444), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(65), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1854] = 9,
    ACTIONS(317), 1,
      anon_sym_LF,
    ACTIONS(331), 1,
      sym_required_line_continuation,
    ACTIONS(446), 1,
      aux_sym_path_token2,
    ACTIONS(449), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(452), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(455), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(458), 1,
      sym_heredoc_marker,
    STATE(62), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [1883] = 7,
    ACTIONS(432), 1,
      aux_sym_path_token3,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(461), 1,
      anon_sym_LF,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(69), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1908] = 7,
    ACTIONS(432), 1,
      aux_sym_path_token3,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(465), 1,
      anon_sym_LF,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(69), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1933] = 7,
    ACTIONS(432), 1,
      aux_sym_path_token3,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(469), 1,
      anon_sym_LF,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(471), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(69), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1958] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(475), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(473), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1975] = 7,
    ACTIONS(412), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(414), 1,
      anon_sym_DOLLAR2,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(477), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(55), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [2000] = 8,
    ACTIONS(479), 1,
      anon_sym_DOLLAR2,
    ACTIONS(481), 1,
      anon_sym_DQUOTE,
    ACTIONS(483), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(485), 1,
      anon_sym_BSLASH,
    ACTIONS(487), 1,
      sym_double_quoted_escape_sequence,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(48), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2027] = 7,
    ACTIONS(489), 1,
      anon_sym_LF,
    ACTIONS(491), 1,
      aux_sym_path_token3,
    ACTIONS(494), 1,
      anon_sym_DOLLAR2,
    STATE(184), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(497), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(69), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2052] = 7,
    ACTIONS(501), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(503), 1,
      anon_sym_DOLLAR2,
    ACTIONS(505), 1,
      aux_sym_image_tag_token1,
    STATE(173), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(499), 2,
      anon_sym_LF,
      anon_sym_AT,
    STATE(47), 2,
      sym_immediate_expansion,
      aux_sym_image_tag_repeat1,
  [2077] = 8,
    ACTIONS(479), 1,
      anon_sym_DOLLAR2,
    ACTIONS(483), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(507), 1,
      anon_sym_DQUOTE,
    ACTIONS(509), 1,
      anon_sym_BSLASH,
    ACTIONS(511), 1,
      sym_double_quoted_escape_sequence,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(68), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2104] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(513), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(515), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2121] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(517), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(519), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2138] = 8,
    ACTIONS(479), 1,
      anon_sym_DOLLAR2,
    ACTIONS(483), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(521), 1,
      anon_sym_DQUOTE,
    ACTIONS(523), 1,
      anon_sym_BSLASH,
    ACTIONS(525), 1,
      sym_double_quoted_escape_sequence,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(75), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2165] = 8,
    ACTIONS(479), 1,
      anon_sym_DOLLAR2,
    ACTIONS(483), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(485), 1,
      anon_sym_BSLASH,
    ACTIONS(487), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(527), 1,
      anon_sym_DQUOTE,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(48), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2192] = 8,
    ACTIONS(479), 1,
      anon_sym_DOLLAR2,
    ACTIONS(483), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(529), 1,
      anon_sym_DQUOTE,
    ACTIONS(531), 1,
      anon_sym_BSLASH,
    ACTIONS(533), 1,
      sym_double_quoted_escape_sequence,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(77), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2219] = 8,
    ACTIONS(479), 1,
      anon_sym_DOLLAR2,
    ACTIONS(483), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(485), 1,
      anon_sym_BSLASH,
    ACTIONS(487), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(535), 1,
      anon_sym_DQUOTE,
    STATE(164), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(48), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2246] = 7,
    ACTIONS(412), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(414), 1,
      anon_sym_DOLLAR2,
    ACTIONS(537), 1,
      anon_sym_LF,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(49), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [2270] = 7,
    ACTIONS(539), 1,
      anon_sym_LF,
    ACTIONS(541), 1,
      aux_sym_path_token3,
    ACTIONS(543), 1,
      anon_sym_DOLLAR2,
    ACTIONS(545), 1,
      sym_non_newline_whitespace,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(89), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2294] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(186), 1,
      anon_sym_LBRACK,
    ACTIONS(547), 1,
      aux_sym_path_token1,
    ACTIONS(549), 1,
      aux_sym_path_token2,
    ACTIONS(551), 1,
      anon_sym_DOLLAR,
    STATE(79), 1,
      sym_expansion,
    STATE(283), 1,
      sym_path,
    STATE(368), 1,
      sym_json_string_array,
  [2322] = 8,
    ACTIONS(113), 1,
      aux_sym_path_token2,
    ACTIONS(119), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(121), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(127), 1,
      sym_heredoc_marker,
    ACTIONS(553), 1,
      aux_sym_shell_fragment_token2,
    STATE(31), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(259), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [2348] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(555), 1,
      anon_sym_DOLLAR,
    ACTIONS(557), 1,
      aux_sym_image_name_token1,
    ACTIONS(559), 1,
      anon_sym_DASH_DASH,
    STATE(33), 1,
      sym_expansion,
    STATE(110), 1,
      sym_image_name,
    STATE(193), 1,
      sym_param,
    STATE(337), 1,
      sym_image_spec,
  [2376] = 6,
    ACTIONS(561), 1,
      anon_sym_LF,
    ACTIONS(563), 1,
      anon_sym_DOLLAR,
    ACTIONS(566), 1,
      aux_sym_expose_port_token1,
    ACTIONS(569), 1,
      sym_semgrep_ellipsis,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(83), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [2398] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(572), 1,
      aux_sym_path_token1,
    ACTIONS(574), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(576), 1,
      anon_sym_DOLLAR,
    ACTIONS(578), 1,
      sym_heredoc_marker,
    STATE(61), 1,
      sym_expansion,
    STATE(85), 1,
      aux_sym_add_instruction_repeat2,
    STATE(187), 1,
      sym_path_with_heredoc,
  [2426] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(580), 1,
      aux_sym_path_token1,
    ACTIONS(583), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(586), 1,
      anon_sym_DOLLAR,
    ACTIONS(589), 1,
      sym_heredoc_marker,
    STATE(85), 1,
      aux_sym_add_instruction_repeat2,
    STATE(140), 1,
      sym_expansion,
    STATE(370), 1,
      sym_path_with_heredoc,
  [2454] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(572), 1,
      aux_sym_path_token1,
    ACTIONS(574), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(576), 1,
      anon_sym_DOLLAR,
    ACTIONS(578), 1,
      sym_heredoc_marker,
    STATE(61), 1,
      sym_expansion,
    STATE(85), 1,
      aux_sym_add_instruction_repeat2,
    STATE(188), 1,
      sym_path_with_heredoc,
  [2482] = 7,
    ACTIONS(541), 1,
      aux_sym_path_token3,
    ACTIONS(543), 1,
      anon_sym_DOLLAR2,
    ACTIONS(592), 1,
      anon_sym_LF,
    ACTIONS(594), 1,
      sym_non_newline_whitespace,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(101), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2506] = 7,
    ACTIONS(541), 1,
      aux_sym_path_token3,
    ACTIONS(543), 1,
      anon_sym_DOLLAR2,
    ACTIONS(596), 1,
      anon_sym_LF,
    ACTIONS(598), 1,
      sym_non_newline_whitespace,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(101), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2530] = 7,
    ACTIONS(541), 1,
      aux_sym_path_token3,
    ACTIONS(543), 1,
      anon_sym_DOLLAR2,
    ACTIONS(600), 1,
      anon_sym_LF,
    ACTIONS(602), 1,
      sym_non_newline_whitespace,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(101), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2554] = 7,
    ACTIONS(412), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(414), 1,
      anon_sym_DOLLAR2,
    STATE(199), 1,
      sym_immediate_expansion,
    STATE(226), 1,
      sym_imm_expansion,
    STATE(403), 1,
      sym_immediate_user_name_or_group,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(78), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [2578] = 7,
    ACTIONS(604), 1,
      anon_sym_LF,
    ACTIONS(606), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(608), 1,
      anon_sym_DOLLAR2,
    ACTIONS(610), 1,
      aux_sym_image_digest_token1,
    STATE(230), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(92), 2,
      sym_immediate_expansion,
      aux_sym_image_digest_repeat1,
  [2602] = 7,
    ACTIONS(612), 1,
      anon_sym_LF,
    ACTIONS(614), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(616), 1,
      anon_sym_DOLLAR2,
    ACTIONS(619), 1,
      aux_sym_image_digest_token1,
    STATE(230), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(92), 2,
      sym_immediate_expansion,
      aux_sym_image_digest_repeat1,
  [2626] = 6,
    ACTIONS(622), 1,
      anon_sym_LF,
    ACTIONS(624), 1,
      anon_sym_DOLLAR,
    ACTIONS(626), 1,
      aux_sym_expose_port_token1,
    ACTIONS(628), 1,
      sym_semgrep_ellipsis,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(83), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [2648] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(513), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(515), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2664] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(517), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(519), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2680] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(393), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(395), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2696] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(424), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(426), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2712] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(416), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(418), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2728] = 8,
    ACTIONS(178), 1,
      aux_sym_path_token2,
    ACTIONS(180), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(182), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(184), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(190), 1,
      sym_heredoc_marker,
    STATE(58), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(331), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [2754] = 7,
    ACTIONS(149), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(151), 1,
      anon_sym_BSLASH2,
    ACTIONS(155), 1,
      anon_sym_LF,
    ACTIONS(211), 1,
      anon_sym_DOLLAR2,
    STATE(235), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(103), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [2778] = 7,
    ACTIONS(489), 1,
      anon_sym_LF,
    ACTIONS(497), 1,
      sym_non_newline_whitespace,
    ACTIONS(630), 1,
      aux_sym_path_token3,
    ACTIONS(633), 1,
      anon_sym_DOLLAR2,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(101), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2802] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(572), 1,
      aux_sym_path_token1,
    ACTIONS(574), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(576), 1,
      anon_sym_DOLLAR,
    ACTIONS(578), 1,
      sym_heredoc_marker,
    STATE(61), 1,
      sym_expansion,
    STATE(85), 1,
      aux_sym_add_instruction_repeat2,
    STATE(169), 1,
      sym_path_with_heredoc,
  [2830] = 7,
    ACTIONS(165), 1,
      anon_sym_LF,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(639), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(642), 1,
      anon_sym_BSLASH2,
    STATE(235), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(103), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [2854] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(572), 1,
      aux_sym_path_token1,
    ACTIONS(574), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(576), 1,
      anon_sym_DOLLAR,
    ACTIONS(578), 1,
      sym_heredoc_marker,
    STATE(61), 1,
      sym_expansion,
    STATE(85), 1,
      aux_sym_add_instruction_repeat2,
    STATE(186), 1,
      sym_path_with_heredoc,
  [2882] = 7,
    ACTIONS(541), 1,
      aux_sym_path_token3,
    ACTIONS(543), 1,
      anon_sym_DOLLAR2,
    ACTIONS(645), 1,
      anon_sym_LF,
    ACTIONS(647), 1,
      sym_non_newline_whitespace,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(87), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2906] = 7,
    ACTIONS(541), 1,
      aux_sym_path_token3,
    ACTIONS(543), 1,
      anon_sym_DOLLAR2,
    ACTIONS(649), 1,
      anon_sym_LF,
    ACTIONS(651), 1,
      sym_non_newline_whitespace,
    STATE(220), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(88), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2930] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(655), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(653), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [2945] = 6,
    ACTIONS(657), 1,
      aux_sym_env_key_token1,
    ACTIONS(659), 1,
      sym_semgrep_ellipsis,
    STATE(319), 1,
      sym_env_key,
    STATE(394), 1,
      sym_spaced_env_pair,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(130), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [2966] = 6,
    ACTIONS(661), 1,
      anon_sym_LF,
    ACTIONS(663), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(665), 1,
      anon_sym_DOLLAR2,
    STATE(271), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(112), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [2987] = 7,
    ACTIONS(667), 1,
      anon_sym_LF,
    ACTIONS(669), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(671), 1,
      anon_sym_COLON,
    ACTIONS(673), 1,
      anon_sym_AT,
    STATE(203), 1,
      sym_image_tag,
    STATE(339), 1,
      sym_image_digest,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3010] = 5,
    ACTIONS(675), 1,
      anon_sym_DOLLAR,
    ACTIONS(677), 1,
      aux_sym_expose_port_token1,
    ACTIONS(679), 1,
      sym_semgrep_ellipsis,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(93), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [3029] = 6,
    ACTIONS(663), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(665), 1,
      anon_sym_DOLLAR2,
    ACTIONS(681), 1,
      anon_sym_LF,
    STATE(271), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(121), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3050] = 6,
    ACTIONS(663), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(665), 1,
      anon_sym_DOLLAR2,
    ACTIONS(683), 1,
      anon_sym_LF,
    STATE(271), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(121), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3071] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(351), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(349), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3086] = 6,
    ACTIONS(685), 1,
      anon_sym_LF,
    ACTIONS(687), 1,
      anon_sym_DOLLAR2,
    ACTIONS(689), 1,
      aux_sym_image_alias_token2,
    STATE(286), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(123), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3107] = 6,
    ACTIONS(687), 1,
      anon_sym_DOLLAR2,
    ACTIONS(689), 1,
      aux_sym_image_alias_token2,
    ACTIONS(691), 1,
      anon_sym_LF,
    STATE(286), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(124), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3128] = 3,
    ACTIONS(693), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(695), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3143] = 3,
    ACTIONS(697), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(699), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3158] = 3,
    ACTIONS(701), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(703), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3173] = 6,
    ACTIONS(497), 1,
      sym_non_newline_whitespace,
    ACTIONS(705), 1,
      aux_sym_path_token3,
    ACTIONS(708), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(120), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3194] = 6,
    ACTIONS(711), 1,
      anon_sym_LF,
    ACTIONS(713), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(716), 1,
      anon_sym_DOLLAR2,
    STATE(271), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(121), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3215] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(359), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(357), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3230] = 6,
    ACTIONS(687), 1,
      anon_sym_DOLLAR2,
    ACTIONS(689), 1,
      aux_sym_image_alias_token2,
    ACTIONS(719), 1,
      anon_sym_LF,
    STATE(286), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(126), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3251] = 6,
    ACTIONS(687), 1,
      anon_sym_DOLLAR2,
    ACTIONS(689), 1,
      aux_sym_image_alias_token2,
    ACTIONS(721), 1,
      anon_sym_LF,
    STATE(286), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(126), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3272] = 4,
    ACTIONS(723), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(727), 2,
      anon_sym_SLASHtcp,
      anon_sym_SLASHudp,
    ACTIONS(725), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [3289] = 6,
    ACTIONS(729), 1,
      anon_sym_LF,
    ACTIONS(731), 1,
      anon_sym_DOLLAR2,
    ACTIONS(734), 1,
      aux_sym_image_alias_token2,
    STATE(286), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(126), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3310] = 6,
    ACTIONS(663), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(665), 1,
      anon_sym_DOLLAR2,
    ACTIONS(737), 1,
      anon_sym_LF,
    STATE(271), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(113), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3331] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(355), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(353), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3346] = 6,
    ACTIONS(739), 1,
      anon_sym_RBRACK,
    ACTIONS(741), 1,
      anon_sym_DQUOTE,
    STATE(274), 1,
      sym_array_element,
    STATE(341), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(743), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3367] = 6,
    ACTIONS(745), 1,
      anon_sym_LF,
    ACTIONS(747), 1,
      aux_sym_env_key_token1,
    ACTIONS(749), 1,
      sym_semgrep_ellipsis,
    STATE(353), 1,
      sym_env_key,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(136), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [3388] = 6,
    ACTIONS(436), 1,
      sym_non_newline_whitespace,
    ACTIONS(751), 1,
      aux_sym_path_token3,
    ACTIONS(753), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(137), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3409] = 6,
    ACTIONS(440), 1,
      sym_non_newline_whitespace,
    ACTIONS(751), 1,
      aux_sym_path_token3,
    ACTIONS(753), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(144), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3430] = 6,
    ACTIONS(647), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      aux_sym_path_token3,
    ACTIONS(757), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(141), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3451] = 6,
    ACTIONS(651), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      aux_sym_path_token3,
    ACTIONS(757), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(142), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3472] = 6,
    ACTIONS(545), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      aux_sym_path_token3,
    ACTIONS(757), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(143), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3493] = 6,
    ACTIONS(759), 1,
      anon_sym_LF,
    ACTIONS(761), 1,
      aux_sym_env_key_token1,
    ACTIONS(764), 1,
      sym_semgrep_ellipsis,
    STATE(353), 1,
      sym_env_key,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(136), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [3514] = 6,
    ACTIONS(463), 1,
      sym_non_newline_whitespace,
    ACTIONS(751), 1,
      aux_sym_path_token3,
    ACTIONS(753), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(120), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3535] = 3,
    ACTIONS(767), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(769), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3550] = 3,
    ACTIONS(771), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(773), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3565] = 6,
    ACTIONS(444), 1,
      sym_non_newline_whitespace,
    ACTIONS(751), 1,
      aux_sym_path_token3,
    ACTIONS(753), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(148), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3586] = 6,
    ACTIONS(594), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      aux_sym_path_token3,
    ACTIONS(757), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(152), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3607] = 6,
    ACTIONS(598), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      aux_sym_path_token3,
    ACTIONS(757), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(152), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3628] = 6,
    ACTIONS(602), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      aux_sym_path_token3,
    ACTIONS(757), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(152), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3649] = 6,
    ACTIONS(467), 1,
      sym_non_newline_whitespace,
    ACTIONS(751), 1,
      aux_sym_path_token3,
    ACTIONS(753), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(120), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3670] = 3,
    ACTIONS(775), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(777), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3685] = 3,
    ACTIONS(779), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(781), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3700] = 5,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(783), 1,
      anon_sym_EQ,
    ACTIONS(785), 1,
      aux_sym_path_token1,
    ACTIONS(787), 4,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
      anon_sym_DASH_DASH,
  [3719] = 6,
    ACTIONS(471), 1,
      sym_non_newline_whitespace,
    ACTIONS(751), 1,
      aux_sym_path_token3,
    ACTIONS(753), 1,
      anon_sym_DOLLAR2,
    STATE(250), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(120), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3740] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(791), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(789), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3755] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(293), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(295), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_ellipsis,
  [3770] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(297), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(299), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_ellipsis,
  [3785] = 6,
    ACTIONS(497), 1,
      anon_sym_LF,
    ACTIONS(793), 1,
      aux_sym_path_token3,
    ACTIONS(796), 1,
      anon_sym_DOLLAR2,
    STATE(267), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(152), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3806] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(347), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(345), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3821] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(347), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_ellipsis,
  [3836] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(351), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_ellipsis,
  [3851] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(355), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_ellipsis,
  [3866] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(359), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
      sym_semgrep_ellipsis,
  [3881] = 6,
    ACTIONS(741), 1,
      anon_sym_DQUOTE,
    ACTIONS(799), 1,
      anon_sym_RBRACK,
    STATE(294), 1,
      sym_array_element,
    STATE(341), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(743), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3902] = 6,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(399), 1,
      anon_sym_DASH_DASH,
    ACTIONS(801), 1,
      sym_semgrep_ellipsis,
    STATE(400), 1,
      sym_cmd_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(182), 2,
      sym_param,
      aux_sym_healthcheck_instruction_repeat1,
  [3923] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(359), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [3937] = 6,
    ACTIONS(803), 1,
      anon_sym_BSLASH,
    ACTIONS(805), 1,
      anon_sym_SQUOTE,
    ACTIONS(807), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(809), 1,
      sym_single_quoted_escape_sequence,
    STATE(179), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3957] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(547), 1,
      aux_sym_path_token1,
    ACTIONS(549), 1,
      aux_sym_path_token2,
    ACTIONS(551), 1,
      anon_sym_DOLLAR,
    STATE(79), 1,
      sym_expansion,
    STATE(334), 1,
      sym_path,
  [3979] = 5,
    ACTIONS(608), 1,
      anon_sym_DOLLAR2,
    ACTIONS(610), 1,
      aux_sym_image_digest_token1,
    STATE(230), 1,
      sym_imm_expansion,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(91), 2,
      sym_immediate_expansion,
      aux_sym_image_digest_repeat1,
  [3997] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(347), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [4011] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(811), 1,
      aux_sym_path_token1,
    ACTIONS(813), 1,
      aux_sym_path_token2,
    ACTIONS(815), 1,
      anon_sym_DOLLAR,
    STATE(135), 1,
      sym_expansion,
    STATE(406), 1,
      sym_path,
  [4033] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(817), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(819), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [4047] = 6,
    ACTIONS(821), 1,
      anon_sym_BSLASH,
    ACTIONS(824), 1,
      anon_sym_SQUOTE,
    ACTIONS(826), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(829), 1,
      sym_single_quoted_escape_sequence,
    STATE(167), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4067] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(473), 1,
      aux_sym_path_token1,
    ACTIONS(475), 4,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
      anon_sym_DASH_DASH,
  [4083] = 5,
    ACTIONS(832), 1,
      anon_sym_LF,
    ACTIONS(834), 1,
      sym_non_newline_whitespace,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(234), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4101] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(838), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(840), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4115] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(355), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [4129] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(791), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(789), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4143] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(347), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(345), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4157] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(351), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(349), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4171] = 6,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(503), 1,
      anon_sym_DOLLAR2,
    ACTIONS(505), 1,
      aux_sym_image_tag_token1,
    STATE(173), 1,
      sym_imm_expansion,
    STATE(70), 2,
      sym_immediate_expansion,
      aux_sym_image_tag_repeat1,
  [4191] = 5,
    ACTIONS(741), 1,
      anon_sym_DQUOTE,
    STATE(322), 1,
      sym_array_element,
    STATE(341), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(743), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [4209] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(359), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(357), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4223] = 6,
    ACTIONS(807), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(842), 1,
      anon_sym_BSLASH,
    ACTIONS(844), 1,
      anon_sym_SQUOTE,
    ACTIONS(846), 1,
      sym_single_quoted_escape_sequence,
    STATE(167), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4243] = 6,
    ACTIONS(807), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(842), 1,
      anon_sym_BSLASH,
    ACTIONS(846), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(848), 1,
      anon_sym_SQUOTE,
    STATE(167), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4263] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(355), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(353), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4277] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(359), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(357), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4291] = 5,
    ACTIONS(850), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(852), 1,
      anon_sym_DASH_DASH,
    ACTIONS(855), 1,
      sym_semgrep_ellipsis,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(182), 2,
      sym_param,
      aux_sym_healthcheck_instruction_repeat1,
  [4309] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(860), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(858), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4323] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(347), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(345), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4337] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(351), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(349), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4351] = 5,
    ACTIONS(834), 1,
      sym_non_newline_whitespace,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(862), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(237), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4369] = 5,
    ACTIONS(834), 1,
      sym_non_newline_whitespace,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(864), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(196), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4387] = 5,
    ACTIONS(834), 1,
      sym_non_newline_whitespace,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(866), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(197), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4405] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(351), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [4419] = 6,
    ACTIONS(807), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(868), 1,
      anon_sym_BSLASH,
    ACTIONS(870), 1,
      anon_sym_SQUOTE,
    ACTIONS(872), 1,
      sym_single_quoted_escape_sequence,
    STATE(191), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4439] = 6,
    ACTIONS(807), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(842), 1,
      anon_sym_BSLASH,
    ACTIONS(846), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(874), 1,
      anon_sym_SQUOTE,
    STATE(167), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4459] = 6,
    ACTIONS(807), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(876), 1,
      anon_sym_BSLASH,
    ACTIONS(878), 1,
      anon_sym_SQUOTE,
    ACTIONS(880), 1,
      sym_single_quoted_escape_sequence,
    STATE(178), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4479] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(555), 1,
      anon_sym_DOLLAR,
    ACTIONS(557), 1,
      aux_sym_image_name_token1,
    STATE(33), 1,
      sym_expansion,
    STATE(110), 1,
      sym_image_name,
    STATE(325), 1,
      sym_image_spec,
  [4501] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(355), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(353), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4515] = 4,
    ACTIONS(884), 1,
      sym_required_line_continuation,
    STATE(217), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(882), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4530] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(886), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4545] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(888), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4560] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(890), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4571] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(892), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4582] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(894), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(232), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4597] = 3,
    ACTIONS(898), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(896), 3,
      anon_sym_BSLASH,
      anon_sym_SQUOTE,
      aux_sym_single_quoted_string_token1,
  [4610] = 4,
    ACTIONS(884), 1,
      sym_required_line_continuation,
    STATE(195), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(900), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4625] = 5,
    ACTIONS(673), 1,
      anon_sym_AT,
    ACTIONS(902), 1,
      anon_sym_LF,
    ACTIONS(904), 1,
      aux_sym_from_instruction_token2,
    STATE(323), 1,
      sym_image_digest,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4642] = 3,
    ACTIONS(906), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(908), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [4655] = 3,
    ACTIONS(353), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(355), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [4668] = 3,
    ACTIONS(789), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(791), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [4681] = 5,
    ACTIONS(910), 1,
      aux_sym_stopsignal_value_token1,
    ACTIONS(912), 1,
      anon_sym_DOLLAR,
    STATE(127), 1,
      sym_expansion,
    STATE(356), 1,
      sym_stopsignal_value,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4698] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(838), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(840), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4711] = 3,
    ACTIONS(916), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(914), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [4724] = 5,
    ACTIONS(918), 1,
      anon_sym_DOLLAR,
    ACTIONS(920), 1,
      aux_sym_image_alias_token1,
    STATE(116), 1,
      sym_expansion,
    STATE(358), 1,
      sym_image_alias,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4741] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(293), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(295), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [4754] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(297), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(299), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [4767] = 5,
    ACTIONS(922), 1,
      anon_sym_DQUOTE,
    ACTIONS(924), 1,
      aux_sym_json_string_token1,
    ACTIONS(926), 1,
      sym_json_escape_sequence,
    STATE(219), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4784] = 5,
    ACTIONS(924), 1,
      aux_sym_json_string_token1,
    ACTIONS(928), 1,
      anon_sym_DQUOTE,
    ACTIONS(930), 1,
      sym_json_escape_sequence,
    STATE(213), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4801] = 3,
    ACTIONS(357), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(359), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [4814] = 4,
    ACTIONS(932), 1,
      anon_sym_LF,
    ACTIONS(934), 1,
      sym_heredoc_nl,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4829] = 4,
    ACTIONS(939), 1,
      sym_required_line_continuation,
    STATE(217), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(937), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4844] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(355), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [4857] = 5,
    ACTIONS(942), 1,
      anon_sym_DQUOTE,
    ACTIONS(944), 1,
      aux_sym_json_string_token1,
    ACTIONS(947), 1,
      sym_json_escape_sequence,
    STATE(219), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4874] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(347), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [4887] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(950), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4902] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(351), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [4915] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(359), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [4928] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4939] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(789), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4950] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4961] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4972] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [4983] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(952), 1,
      aux_sym_path_token1,
    ACTIONS(954), 3,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
  [4998] = 3,
    ACTIONS(347), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5011] = 3,
    ACTIONS(351), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5024] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(956), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5039] = 3,
    ACTIONS(958), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(960), 3,
      aux_sym_cmd_instruction_token1,
      anon_sym_DASH_DASH,
      sym_semgrep_ellipsis,
  [5052] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(962), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5067] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(347), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [5080] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(351), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [5093] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(964), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(216), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5108] = 3,
    ACTIONS(355), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5121] = 3,
    ACTIONS(359), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5134] = 4,
    ACTIONS(836), 1,
      sym_heredoc_nl,
    ACTIONS(956), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(221), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5149] = 5,
    ACTIONS(966), 1,
      aux_sym_user_name_or_group_token1,
    ACTIONS(968), 1,
      anon_sym_DOLLAR,
    STATE(67), 1,
      sym_expansion,
    STATE(326), 1,
      sym_user_name_or_group,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5166] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(355), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [5179] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(359), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [5192] = 5,
    ACTIONS(918), 1,
      anon_sym_DOLLAR,
    ACTIONS(920), 1,
      aux_sym_image_alias_token1,
    STATE(116), 1,
      sym_expansion,
    STATE(363), 1,
      sym_image_alias,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5209] = 3,
    ACTIONS(970), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(972), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [5222] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(789), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(791), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [5235] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(789), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [5245] = 3,
    ACTIONS(355), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5257] = 3,
    ACTIONS(791), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(789), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5269] = 3,
    ACTIONS(347), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5281] = 3,
    ACTIONS(767), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(769), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5293] = 3,
    ACTIONS(771), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(773), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5305] = 3,
    ACTIONS(838), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(840), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5317] = 3,
    ACTIONS(351), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5329] = 4,
    ACTIONS(974), 1,
      sym_heredoc_line,
    ACTIONS(976), 1,
      sym_heredoc_end,
    STATE(279), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5343] = 3,
    ACTIONS(775), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(777), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5355] = 3,
    ACTIONS(779), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(781), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5367] = 3,
    ACTIONS(359), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5379] = 3,
    ACTIONS(978), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(937), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [5391] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(980), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [5401] = 4,
    ACTIONS(982), 1,
      anon_sym_LBRACE,
    ACTIONS(984), 1,
      sym_variable,
    STATE(189), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5415] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(475), 3,
      aux_sym_cmd_instruction_token1,
      anon_sym_DASH_DASH,
      sym_semgrep_ellipsis,
  [5425] = 3,
    ACTIONS(986), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(988), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5437] = 4,
    ACTIONS(882), 1,
      anon_sym_LF,
    ACTIONS(990), 1,
      sym_required_line_continuation,
    STATE(281), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5451] = 3,
    ACTIONS(355), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5463] = 3,
    ACTIONS(791), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(789), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5475] = 3,
    ACTIONS(347), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5487] = 3,
    ACTIONS(351), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5499] = 3,
    ACTIONS(359), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5511] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [5521] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [5531] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [5541] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [5551] = 4,
    ACTIONS(992), 1,
      anon_sym_COMMA2,
    ACTIONS(994), 1,
      anon_sym_RBRACK,
    STATE(299), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5565] = 4,
    ACTIONS(974), 1,
      sym_heredoc_line,
    ACTIONS(996), 1,
      sym_heredoc_end,
    STATE(255), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5579] = 3,
    ACTIONS(998), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1000), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5591] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(789), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [5601] = 3,
    ACTIONS(838), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(840), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5613] = 4,
    ACTIONS(1002), 1,
      sym_heredoc_line,
    ACTIONS(1005), 1,
      sym_heredoc_end,
    STATE(279), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5627] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [5637] = 4,
    ACTIONS(937), 1,
      anon_sym_LF,
    ACTIONS(1007), 1,
      sym_required_line_continuation,
    STATE(281), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5651] = 4,
    ACTIONS(1010), 1,
      anon_sym_LF,
    ACTIONS(1012), 1,
      sym_non_newline_whitespace,
    STATE(282), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5665] = 4,
    ACTIONS(1015), 1,
      anon_sym_LF,
    ACTIONS(1017), 1,
      sym_non_newline_whitespace,
    STATE(295), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5679] = 3,
    ACTIONS(1021), 1,
      sym_json_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1019), 2,
      anon_sym_DQUOTE,
      aux_sym_json_string_token1,
  [5691] = 4,
    ACTIONS(900), 1,
      anon_sym_LF,
    ACTIONS(990), 1,
      sym_required_line_continuation,
    STATE(264), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5705] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [5715] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [5725] = 4,
    ACTIONS(1023), 1,
      anon_sym_COMMA2,
    ACTIONS(1026), 1,
      anon_sym_RBRACK,
    STATE(288), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5739] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1028), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [5749] = 3,
    ACTIONS(442), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(444), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
  [5761] = 4,
    ACTIONS(1030), 1,
      anon_sym_LBRACE,
    ACTIONS(1032), 1,
      sym_variable,
    STATE(206), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5775] = 4,
    ACTIONS(1034), 1,
      anon_sym_LBRACE,
    ACTIONS(1036), 1,
      sym_variable,
    STATE(114), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5789] = 4,
    ACTIONS(1034), 1,
      anon_sym_LBRACE,
    ACTIONS(1036), 1,
      sym_variable,
    STATE(149), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5803] = 4,
    ACTIONS(992), 1,
      anon_sym_COMMA2,
    ACTIONS(1038), 1,
      anon_sym_RBRACK,
    STATE(296), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5817] = 4,
    ACTIONS(1017), 1,
      sym_non_newline_whitespace,
    ACTIONS(1040), 1,
      anon_sym_LF,
    STATE(282), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5831] = 4,
    ACTIONS(992), 1,
      anon_sym_COMMA2,
    ACTIONS(1042), 1,
      anon_sym_RBRACK,
    STATE(288), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5845] = 4,
    ACTIONS(1044), 1,
      anon_sym_LBRACE,
    ACTIONS(1046), 1,
      sym_variable,
    STATE(254), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5859] = 4,
    ACTIONS(1044), 1,
      anon_sym_LBRACE,
    ACTIONS(1046), 1,
      sym_variable,
    STATE(249), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5873] = 4,
    ACTIONS(992), 1,
      anon_sym_COMMA2,
    ACTIONS(1048), 1,
      anon_sym_RBRACK,
    STATE(288), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5887] = 4,
    ACTIONS(1050), 1,
      anon_sym_LBRACE,
    ACTIONS(1052), 1,
      sym_variable,
    STATE(222), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5901] = 4,
    ACTIONS(1050), 1,
      anon_sym_LBRACE,
    ACTIONS(1052), 1,
      sym_variable,
    STATE(246), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5915] = 4,
    ACTIONS(1054), 1,
      anon_sym_LBRACE,
    ACTIONS(1056), 1,
      sym_variable,
    STATE(227), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5929] = 4,
    ACTIONS(1054), 1,
      anon_sym_LBRACE,
    ACTIONS(1056), 1,
      sym_variable,
    STATE(225), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5943] = 4,
    ACTIONS(1058), 1,
      anon_sym_LBRACE,
    ACTIONS(1060), 1,
      sym_variable,
    STATE(268), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5957] = 4,
    ACTIONS(1058), 1,
      anon_sym_LBRACE,
    ACTIONS(1060), 1,
      sym_variable,
    STATE(266), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5971] = 4,
    ACTIONS(1062), 1,
      anon_sym_LBRACE,
    ACTIONS(1064), 1,
      sym_variable,
    STATE(272), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5985] = 4,
    ACTIONS(1062), 1,
      anon_sym_LBRACE,
    ACTIONS(1064), 1,
      sym_variable,
    STATE(247), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5999] = 4,
    ACTIONS(1066), 1,
      anon_sym_LBRACE,
    ACTIONS(1068), 1,
      sym_variable,
    STATE(174), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6013] = 4,
    ACTIONS(1070), 1,
      anon_sym_LBRACE,
    ACTIONS(1072), 1,
      sym_variable,
    STATE(172), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6027] = 4,
    ACTIONS(1074), 1,
      anon_sym_LBRACE,
    ACTIONS(1076), 1,
      sym_variable,
    STATE(231), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6041] = 4,
    ACTIONS(1078), 1,
      anon_sym_LBRACE,
    ACTIONS(1080), 1,
      sym_variable,
    STATE(277), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6055] = 4,
    ACTIONS(1082), 1,
      anon_sym_LBRACE,
    ACTIONS(1084), 1,
      sym_variable,
    STATE(44), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6069] = 4,
    ACTIONS(1086), 1,
      anon_sym_LBRACE,
    ACTIONS(1088), 1,
      sym_variable,
    STATE(236), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6083] = 4,
    ACTIONS(1090), 1,
      anon_sym_LBRACE,
    ACTIONS(1092), 1,
      sym_variable,
    STATE(155), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6097] = 4,
    ACTIONS(1070), 1,
      anon_sym_LBRACE,
    ACTIONS(1072), 1,
      sym_variable,
    STATE(185), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6111] = 4,
    ACTIONS(1078), 1,
      anon_sym_LBRACE,
    ACTIONS(1080), 1,
      sym_variable,
    STATE(287), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6125] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(353), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6135] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1094), 2,
      anon_sym_EQ,
      aux_sym_spaced_env_pair_token1,
  [6144] = 3,
    ACTIONS(1096), 1,
      anon_sym_EQ,
    ACTIONS(1098), 1,
      aux_sym_spaced_env_pair_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6155] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1100), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6164] = 3,
    ACTIONS(186), 1,
      anon_sym_LBRACK,
    STATE(379), 1,
      sym_json_string_array,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6175] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1026), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6184] = 3,
    ACTIONS(1102), 1,
      anon_sym_LF,
    ACTIONS(1104), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6195] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1106), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6204] = 3,
    ACTIONS(1108), 1,
      anon_sym_LF,
    ACTIONS(1110), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6215] = 3,
    ACTIONS(1112), 1,
      anon_sym_LF,
    ACTIONS(1114), 1,
      anon_sym_COLON,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6226] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1116), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6235] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1118), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6244] = 3,
    ACTIONS(1120), 1,
      anon_sym_LF,
    ACTIONS(1122), 1,
      anon_sym_EQ,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6255] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1124), 1,
      aux_sym_mount_param_param_token1,
    STATE(27), 1,
      sym_mount_param_param,
  [6268] = 3,
    ACTIONS(937), 1,
      anon_sym_LF,
    ACTIONS(978), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6279] = 3,
    ACTIONS(1126), 1,
      anon_sym_LF,
    ACTIONS(1128), 1,
      anon_sym_EQ,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6290] = 3,
    ACTIONS(1130), 1,
      aux_sym_param_token1,
    ACTIONS(1132), 1,
      anon_sym_mount,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6301] = 3,
    ACTIONS(1010), 1,
      anon_sym_LF,
    ACTIONS(1134), 1,
      sym_non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6312] = 3,
    ACTIONS(1136), 1,
      aux_sym_arg_instruction_token2,
    ACTIONS(1138), 1,
      sym_semgrep_metavariable,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6323] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1140), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6332] = 3,
    ACTIONS(1142), 1,
      anon_sym_LF,
    ACTIONS(1144), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6343] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1146), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6352] = 3,
    ACTIONS(1148), 1,
      anon_sym_LF,
    ACTIONS(1150), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6363] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(473), 1,
      aux_sym_image_name_token1,
    ACTIONS(475), 1,
      anon_sym_DOLLAR,
  [6376] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1152), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6385] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1154), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6394] = 3,
    ACTIONS(1156), 1,
      anon_sym_EQ,
    ACTIONS(1158), 1,
      aux_sym_spaced_env_pair_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6405] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1005), 2,
      sym_heredoc_line,
      sym_heredoc_end,
  [6414] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(900), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6423] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1124), 1,
      aux_sym_mount_param_param_token1,
    STATE(40), 1,
      sym_mount_param_param,
  [6436] = 2,
    ACTIONS(1160), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6444] = 2,
    ACTIONS(444), 1,
      sym_non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6452] = 2,
    ACTIONS(1162), 1,
      aux_sym_shell_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6460] = 2,
    ACTIONS(1164), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6468] = 2,
    ACTIONS(1166), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6476] = 2,
    ACTIONS(1168), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6484] = 2,
    ACTIONS(1096), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6492] = 2,
    ACTIONS(1170), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6500] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1172), 1,
      aux_sym_param_token2,
  [6510] = 2,
    ACTIONS(1174), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6518] = 2,
    ACTIONS(767), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6526] = 2,
    ACTIONS(1176), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6534] = 2,
    ACTIONS(1178), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6542] = 2,
    ACTIONS(1154), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6550] = 2,
    ACTIONS(1180), 1,
      aux_sym_maintainer_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6558] = 2,
    ACTIONS(1182), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6566] = 2,
    ACTIONS(1184), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6574] = 2,
    ACTIONS(1186), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6582] = 2,
    ACTIONS(1188), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6590] = 2,
    ACTIONS(1190), 1,
      aux_sym_shell_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6598] = 2,
    ACTIONS(1192), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6606] = 2,
    ACTIONS(1194), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6614] = 2,
    ACTIONS(1196), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6622] = 2,
    ACTIONS(834), 1,
      sym_non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6630] = 2,
    ACTIONS(1198), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6638] = 2,
    ACTIONS(775), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6646] = 2,
    ACTIONS(1200), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6654] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1202), 1,
      aux_sym_param_token2,
  [6664] = 2,
    ACTIONS(1204), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6672] = 2,
    ACTIONS(1206), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6680] = 2,
    ACTIONS(779), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6688] = 2,
    ACTIONS(771), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6696] = 2,
    ACTIONS(1208), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6704] = 2,
    ACTIONS(1116), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6712] = 2,
    ACTIONS(1210), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6720] = 2,
    ACTIONS(1212), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6728] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1214), 1,
      aux_sym_param_token2,
  [6738] = 2,
    ACTIONS(1216), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6746] = 2,
    ACTIONS(1218), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6754] = 2,
    ACTIONS(1220), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6762] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1222), 1,
      aux_sym_param_token2,
  [6772] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1224), 1,
      aux_sym_mount_param_param_token1,
  [6782] = 2,
    ACTIONS(1156), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6790] = 2,
    ACTIONS(1226), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6798] = 2,
    ACTIONS(1228), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6806] = 2,
    ACTIONS(1230), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6814] = 2,
    ACTIONS(1232), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6822] = 2,
    ACTIONS(745), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6830] = 2,
    ACTIONS(1234), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6838] = 2,
    ACTIONS(1236), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6846] = 2,
    ACTIONS(1238), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6854] = 2,
    ACTIONS(1140), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6862] = 2,
    ACTIONS(1240), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6870] = 2,
    ACTIONS(1242), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6878] = 2,
    ACTIONS(223), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6886] = 2,
    ACTIONS(1244), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6894] = 2,
    ACTIONS(1246), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6902] = 2,
    ACTIONS(1248), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6910] = 2,
    ACTIONS(900), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6918] = 2,
    ACTIONS(1250), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6926] = 2,
    ACTIONS(1252), 1,
      aux_sym_maintainer_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6934] = 2,
    ACTIONS(1254), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6942] = 2,
    ACTIONS(1256), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6950] = 2,
    ACTIONS(1258), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6958] = 2,
    ACTIONS(1094), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6966] = 2,
    ACTIONS(1260), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6974] = 2,
    ACTIONS(1262), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6982] = 2,
    ACTIONS(1264), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6990] = 2,
    ACTIONS(1266), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6998] = 2,
    ACTIONS(1268), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7006] = 2,
    ACTIONS(1270), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7014] = 2,
    ACTIONS(1272), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7022] = 2,
    ACTIONS(1274), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7030] = 2,
    ACTIONS(1276), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7038] = 2,
    ACTIONS(1278), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7046] = 2,
    ACTIONS(1280), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7054] = 2,
    ACTIONS(1282), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7062] = 2,
    ACTIONS(1284), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7070] = 2,
    ACTIONS(1286), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7078] = 2,
    ACTIONS(1288), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7086] = 2,
    ACTIONS(1290), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7094] = 2,
    ACTIONS(1292), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7102] = 2,
    ACTIONS(1294), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7110] = 2,
    ACTIONS(1296), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7118] = 2,
    ACTIONS(958), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 96,
  [SMALL_STATE(4)] = 192,
  [SMALL_STATE(5)] = 282,
  [SMALL_STATE(6)] = 311,
  [SMALL_STATE(7)] = 355,
  [SMALL_STATE(8)] = 399,
  [SMALL_STATE(9)] = 438,
  [SMALL_STATE(10)] = 475,
  [SMALL_STATE(11)] = 506,
  [SMALL_STATE(12)] = 537,
  [SMALL_STATE(13)] = 573,
  [SMALL_STATE(14)] = 609,
  [SMALL_STATE(15)] = 645,
  [SMALL_STATE(16)] = 681,
  [SMALL_STATE(17)] = 717,
  [SMALL_STATE(18)] = 753,
  [SMALL_STATE(19)] = 777,
  [SMALL_STATE(20)] = 811,
  [SMALL_STATE(21)] = 845,
  [SMALL_STATE(22)] = 879,
  [SMALL_STATE(23)] = 913,
  [SMALL_STATE(24)] = 947,
  [SMALL_STATE(25)] = 978,
  [SMALL_STATE(26)] = 1009,
  [SMALL_STATE(27)] = 1040,
  [SMALL_STATE(28)] = 1063,
  [SMALL_STATE(29)] = 1086,
  [SMALL_STATE(30)] = 1109,
  [SMALL_STATE(31)] = 1137,
  [SMALL_STATE(32)] = 1167,
  [SMALL_STATE(33)] = 1193,
  [SMALL_STATE(34)] = 1219,
  [SMALL_STATE(35)] = 1245,
  [SMALL_STATE(36)] = 1263,
  [SMALL_STATE(37)] = 1281,
  [SMALL_STATE(38)] = 1307,
  [SMALL_STATE(39)] = 1333,
  [SMALL_STATE(40)] = 1351,
  [SMALL_STATE(41)] = 1369,
  [SMALL_STATE(42)] = 1399,
  [SMALL_STATE(43)] = 1427,
  [SMALL_STATE(44)] = 1445,
  [SMALL_STATE(45)] = 1463,
  [SMALL_STATE(46)] = 1481,
  [SMALL_STATE(47)] = 1499,
  [SMALL_STATE(48)] = 1524,
  [SMALL_STATE(49)] = 1551,
  [SMALL_STATE(50)] = 1576,
  [SMALL_STATE(51)] = 1593,
  [SMALL_STATE(52)] = 1618,
  [SMALL_STATE(53)] = 1641,
  [SMALL_STATE(54)] = 1666,
  [SMALL_STATE(55)] = 1683,
  [SMALL_STATE(56)] = 1708,
  [SMALL_STATE(57)] = 1733,
  [SMALL_STATE(58)] = 1750,
  [SMALL_STATE(59)] = 1779,
  [SMALL_STATE(60)] = 1804,
  [SMALL_STATE(61)] = 1829,
  [SMALL_STATE(62)] = 1854,
  [SMALL_STATE(63)] = 1883,
  [SMALL_STATE(64)] = 1908,
  [SMALL_STATE(65)] = 1933,
  [SMALL_STATE(66)] = 1958,
  [SMALL_STATE(67)] = 1975,
  [SMALL_STATE(68)] = 2000,
  [SMALL_STATE(69)] = 2027,
  [SMALL_STATE(70)] = 2052,
  [SMALL_STATE(71)] = 2077,
  [SMALL_STATE(72)] = 2104,
  [SMALL_STATE(73)] = 2121,
  [SMALL_STATE(74)] = 2138,
  [SMALL_STATE(75)] = 2165,
  [SMALL_STATE(76)] = 2192,
  [SMALL_STATE(77)] = 2219,
  [SMALL_STATE(78)] = 2246,
  [SMALL_STATE(79)] = 2270,
  [SMALL_STATE(80)] = 2294,
  [SMALL_STATE(81)] = 2322,
  [SMALL_STATE(82)] = 2348,
  [SMALL_STATE(83)] = 2376,
  [SMALL_STATE(84)] = 2398,
  [SMALL_STATE(85)] = 2426,
  [SMALL_STATE(86)] = 2454,
  [SMALL_STATE(87)] = 2482,
  [SMALL_STATE(88)] = 2506,
  [SMALL_STATE(89)] = 2530,
  [SMALL_STATE(90)] = 2554,
  [SMALL_STATE(91)] = 2578,
  [SMALL_STATE(92)] = 2602,
  [SMALL_STATE(93)] = 2626,
  [SMALL_STATE(94)] = 2648,
  [SMALL_STATE(95)] = 2664,
  [SMALL_STATE(96)] = 2680,
  [SMALL_STATE(97)] = 2696,
  [SMALL_STATE(98)] = 2712,
  [SMALL_STATE(99)] = 2728,
  [SMALL_STATE(100)] = 2754,
  [SMALL_STATE(101)] = 2778,
  [SMALL_STATE(102)] = 2802,
  [SMALL_STATE(103)] = 2830,
  [SMALL_STATE(104)] = 2854,
  [SMALL_STATE(105)] = 2882,
  [SMALL_STATE(106)] = 2906,
  [SMALL_STATE(107)] = 2930,
  [SMALL_STATE(108)] = 2945,
  [SMALL_STATE(109)] = 2966,
  [SMALL_STATE(110)] = 2987,
  [SMALL_STATE(111)] = 3010,
  [SMALL_STATE(112)] = 3029,
  [SMALL_STATE(113)] = 3050,
  [SMALL_STATE(114)] = 3071,
  [SMALL_STATE(115)] = 3086,
  [SMALL_STATE(116)] = 3107,
  [SMALL_STATE(117)] = 3128,
  [SMALL_STATE(118)] = 3143,
  [SMALL_STATE(119)] = 3158,
  [SMALL_STATE(120)] = 3173,
  [SMALL_STATE(121)] = 3194,
  [SMALL_STATE(122)] = 3215,
  [SMALL_STATE(123)] = 3230,
  [SMALL_STATE(124)] = 3251,
  [SMALL_STATE(125)] = 3272,
  [SMALL_STATE(126)] = 3289,
  [SMALL_STATE(127)] = 3310,
  [SMALL_STATE(128)] = 3331,
  [SMALL_STATE(129)] = 3346,
  [SMALL_STATE(130)] = 3367,
  [SMALL_STATE(131)] = 3388,
  [SMALL_STATE(132)] = 3409,
  [SMALL_STATE(133)] = 3430,
  [SMALL_STATE(134)] = 3451,
  [SMALL_STATE(135)] = 3472,
  [SMALL_STATE(136)] = 3493,
  [SMALL_STATE(137)] = 3514,
  [SMALL_STATE(138)] = 3535,
  [SMALL_STATE(139)] = 3550,
  [SMALL_STATE(140)] = 3565,
  [SMALL_STATE(141)] = 3586,
  [SMALL_STATE(142)] = 3607,
  [SMALL_STATE(143)] = 3628,
  [SMALL_STATE(144)] = 3649,
  [SMALL_STATE(145)] = 3670,
  [SMALL_STATE(146)] = 3685,
  [SMALL_STATE(147)] = 3700,
  [SMALL_STATE(148)] = 3719,
  [SMALL_STATE(149)] = 3740,
  [SMALL_STATE(150)] = 3755,
  [SMALL_STATE(151)] = 3770,
  [SMALL_STATE(152)] = 3785,
  [SMALL_STATE(153)] = 3806,
  [SMALL_STATE(154)] = 3821,
  [SMALL_STATE(155)] = 3836,
  [SMALL_STATE(156)] = 3851,
  [SMALL_STATE(157)] = 3866,
  [SMALL_STATE(158)] = 3881,
  [SMALL_STATE(159)] = 3902,
  [SMALL_STATE(160)] = 3923,
  [SMALL_STATE(161)] = 3937,
  [SMALL_STATE(162)] = 3957,
  [SMALL_STATE(163)] = 3979,
  [SMALL_STATE(164)] = 3997,
  [SMALL_STATE(165)] = 4011,
  [SMALL_STATE(166)] = 4033,
  [SMALL_STATE(167)] = 4047,
  [SMALL_STATE(168)] = 4067,
  [SMALL_STATE(169)] = 4083,
  [SMALL_STATE(170)] = 4101,
  [SMALL_STATE(171)] = 4115,
  [SMALL_STATE(172)] = 4129,
  [SMALL_STATE(173)] = 4143,
  [SMALL_STATE(174)] = 4157,
  [SMALL_STATE(175)] = 4171,
  [SMALL_STATE(176)] = 4191,
  [SMALL_STATE(177)] = 4209,
  [SMALL_STATE(178)] = 4223,
  [SMALL_STATE(179)] = 4243,
  [SMALL_STATE(180)] = 4263,
  [SMALL_STATE(181)] = 4277,
  [SMALL_STATE(182)] = 4291,
  [SMALL_STATE(183)] = 4309,
  [SMALL_STATE(184)] = 4323,
  [SMALL_STATE(185)] = 4337,
  [SMALL_STATE(186)] = 4351,
  [SMALL_STATE(187)] = 4369,
  [SMALL_STATE(188)] = 4387,
  [SMALL_STATE(189)] = 4405,
  [SMALL_STATE(190)] = 4419,
  [SMALL_STATE(191)] = 4439,
  [SMALL_STATE(192)] = 4459,
  [SMALL_STATE(193)] = 4479,
  [SMALL_STATE(194)] = 4501,
  [SMALL_STATE(195)] = 4515,
  [SMALL_STATE(196)] = 4530,
  [SMALL_STATE(197)] = 4545,
  [SMALL_STATE(198)] = 4560,
  [SMALL_STATE(199)] = 4571,
  [SMALL_STATE(200)] = 4582,
  [SMALL_STATE(201)] = 4597,
  [SMALL_STATE(202)] = 4610,
  [SMALL_STATE(203)] = 4625,
  [SMALL_STATE(204)] = 4642,
  [SMALL_STATE(205)] = 4655,
  [SMALL_STATE(206)] = 4668,
  [SMALL_STATE(207)] = 4681,
  [SMALL_STATE(208)] = 4698,
  [SMALL_STATE(209)] = 4711,
  [SMALL_STATE(210)] = 4724,
  [SMALL_STATE(211)] = 4741,
  [SMALL_STATE(212)] = 4754,
  [SMALL_STATE(213)] = 4767,
  [SMALL_STATE(214)] = 4784,
  [SMALL_STATE(215)] = 4801,
  [SMALL_STATE(216)] = 4814,
  [SMALL_STATE(217)] = 4829,
  [SMALL_STATE(218)] = 4844,
  [SMALL_STATE(219)] = 4857,
  [SMALL_STATE(220)] = 4874,
  [SMALL_STATE(221)] = 4887,
  [SMALL_STATE(222)] = 4902,
  [SMALL_STATE(223)] = 4915,
  [SMALL_STATE(224)] = 4928,
  [SMALL_STATE(225)] = 4939,
  [SMALL_STATE(226)] = 4950,
  [SMALL_STATE(227)] = 4961,
  [SMALL_STATE(228)] = 4972,
  [SMALL_STATE(229)] = 4983,
  [SMALL_STATE(230)] = 4998,
  [SMALL_STATE(231)] = 5011,
  [SMALL_STATE(232)] = 5024,
  [SMALL_STATE(233)] = 5039,
  [SMALL_STATE(234)] = 5052,
  [SMALL_STATE(235)] = 5067,
  [SMALL_STATE(236)] = 5080,
  [SMALL_STATE(237)] = 5093,
  [SMALL_STATE(238)] = 5108,
  [SMALL_STATE(239)] = 5121,
  [SMALL_STATE(240)] = 5134,
  [SMALL_STATE(241)] = 5149,
  [SMALL_STATE(242)] = 5166,
  [SMALL_STATE(243)] = 5179,
  [SMALL_STATE(244)] = 5192,
  [SMALL_STATE(245)] = 5209,
  [SMALL_STATE(246)] = 5222,
  [SMALL_STATE(247)] = 5235,
  [SMALL_STATE(248)] = 5245,
  [SMALL_STATE(249)] = 5257,
  [SMALL_STATE(250)] = 5269,
  [SMALL_STATE(251)] = 5281,
  [SMALL_STATE(252)] = 5293,
  [SMALL_STATE(253)] = 5305,
  [SMALL_STATE(254)] = 5317,
  [SMALL_STATE(255)] = 5329,
  [SMALL_STATE(256)] = 5343,
  [SMALL_STATE(257)] = 5355,
  [SMALL_STATE(258)] = 5367,
  [SMALL_STATE(259)] = 5379,
  [SMALL_STATE(260)] = 5391,
  [SMALL_STATE(261)] = 5401,
  [SMALL_STATE(262)] = 5415,
  [SMALL_STATE(263)] = 5425,
  [SMALL_STATE(264)] = 5437,
  [SMALL_STATE(265)] = 5451,
  [SMALL_STATE(266)] = 5463,
  [SMALL_STATE(267)] = 5475,
  [SMALL_STATE(268)] = 5487,
  [SMALL_STATE(269)] = 5499,
  [SMALL_STATE(270)] = 5511,
  [SMALL_STATE(271)] = 5521,
  [SMALL_STATE(272)] = 5531,
  [SMALL_STATE(273)] = 5541,
  [SMALL_STATE(274)] = 5551,
  [SMALL_STATE(275)] = 5565,
  [SMALL_STATE(276)] = 5579,
  [SMALL_STATE(277)] = 5591,
  [SMALL_STATE(278)] = 5601,
  [SMALL_STATE(279)] = 5613,
  [SMALL_STATE(280)] = 5627,
  [SMALL_STATE(281)] = 5637,
  [SMALL_STATE(282)] = 5651,
  [SMALL_STATE(283)] = 5665,
  [SMALL_STATE(284)] = 5679,
  [SMALL_STATE(285)] = 5691,
  [SMALL_STATE(286)] = 5705,
  [SMALL_STATE(287)] = 5715,
  [SMALL_STATE(288)] = 5725,
  [SMALL_STATE(289)] = 5739,
  [SMALL_STATE(290)] = 5749,
  [SMALL_STATE(291)] = 5761,
  [SMALL_STATE(292)] = 5775,
  [SMALL_STATE(293)] = 5789,
  [SMALL_STATE(294)] = 5803,
  [SMALL_STATE(295)] = 5817,
  [SMALL_STATE(296)] = 5831,
  [SMALL_STATE(297)] = 5845,
  [SMALL_STATE(298)] = 5859,
  [SMALL_STATE(299)] = 5873,
  [SMALL_STATE(300)] = 5887,
  [SMALL_STATE(301)] = 5901,
  [SMALL_STATE(302)] = 5915,
  [SMALL_STATE(303)] = 5929,
  [SMALL_STATE(304)] = 5943,
  [SMALL_STATE(305)] = 5957,
  [SMALL_STATE(306)] = 5971,
  [SMALL_STATE(307)] = 5985,
  [SMALL_STATE(308)] = 5999,
  [SMALL_STATE(309)] = 6013,
  [SMALL_STATE(310)] = 6027,
  [SMALL_STATE(311)] = 6041,
  [SMALL_STATE(312)] = 6055,
  [SMALL_STATE(313)] = 6069,
  [SMALL_STATE(314)] = 6083,
  [SMALL_STATE(315)] = 6097,
  [SMALL_STATE(316)] = 6111,
  [SMALL_STATE(317)] = 6125,
  [SMALL_STATE(318)] = 6135,
  [SMALL_STATE(319)] = 6144,
  [SMALL_STATE(320)] = 6155,
  [SMALL_STATE(321)] = 6164,
  [SMALL_STATE(322)] = 6175,
  [SMALL_STATE(323)] = 6184,
  [SMALL_STATE(324)] = 6195,
  [SMALL_STATE(325)] = 6204,
  [SMALL_STATE(326)] = 6215,
  [SMALL_STATE(327)] = 6226,
  [SMALL_STATE(328)] = 6235,
  [SMALL_STATE(329)] = 6244,
  [SMALL_STATE(330)] = 6255,
  [SMALL_STATE(331)] = 6268,
  [SMALL_STATE(332)] = 6279,
  [SMALL_STATE(333)] = 6290,
  [SMALL_STATE(334)] = 6301,
  [SMALL_STATE(335)] = 6312,
  [SMALL_STATE(336)] = 6323,
  [SMALL_STATE(337)] = 6332,
  [SMALL_STATE(338)] = 6343,
  [SMALL_STATE(339)] = 6352,
  [SMALL_STATE(340)] = 6363,
  [SMALL_STATE(341)] = 6376,
  [SMALL_STATE(342)] = 6385,
  [SMALL_STATE(343)] = 6394,
  [SMALL_STATE(344)] = 6405,
  [SMALL_STATE(345)] = 6414,
  [SMALL_STATE(346)] = 6423,
  [SMALL_STATE(347)] = 6436,
  [SMALL_STATE(348)] = 6444,
  [SMALL_STATE(349)] = 6452,
  [SMALL_STATE(350)] = 6460,
  [SMALL_STATE(351)] = 6468,
  [SMALL_STATE(352)] = 6476,
  [SMALL_STATE(353)] = 6484,
  [SMALL_STATE(354)] = 6492,
  [SMALL_STATE(355)] = 6500,
  [SMALL_STATE(356)] = 6510,
  [SMALL_STATE(357)] = 6518,
  [SMALL_STATE(358)] = 6526,
  [SMALL_STATE(359)] = 6534,
  [SMALL_STATE(360)] = 6542,
  [SMALL_STATE(361)] = 6550,
  [SMALL_STATE(362)] = 6558,
  [SMALL_STATE(363)] = 6566,
  [SMALL_STATE(364)] = 6574,
  [SMALL_STATE(365)] = 6582,
  [SMALL_STATE(366)] = 6590,
  [SMALL_STATE(367)] = 6598,
  [SMALL_STATE(368)] = 6606,
  [SMALL_STATE(369)] = 6614,
  [SMALL_STATE(370)] = 6622,
  [SMALL_STATE(371)] = 6630,
  [SMALL_STATE(372)] = 6638,
  [SMALL_STATE(373)] = 6646,
  [SMALL_STATE(374)] = 6654,
  [SMALL_STATE(375)] = 6664,
  [SMALL_STATE(376)] = 6672,
  [SMALL_STATE(377)] = 6680,
  [SMALL_STATE(378)] = 6688,
  [SMALL_STATE(379)] = 6696,
  [SMALL_STATE(380)] = 6704,
  [SMALL_STATE(381)] = 6712,
  [SMALL_STATE(382)] = 6720,
  [SMALL_STATE(383)] = 6728,
  [SMALL_STATE(384)] = 6738,
  [SMALL_STATE(385)] = 6746,
  [SMALL_STATE(386)] = 6754,
  [SMALL_STATE(387)] = 6762,
  [SMALL_STATE(388)] = 6772,
  [SMALL_STATE(389)] = 6782,
  [SMALL_STATE(390)] = 6790,
  [SMALL_STATE(391)] = 6798,
  [SMALL_STATE(392)] = 6806,
  [SMALL_STATE(393)] = 6814,
  [SMALL_STATE(394)] = 6822,
  [SMALL_STATE(395)] = 6830,
  [SMALL_STATE(396)] = 6838,
  [SMALL_STATE(397)] = 6846,
  [SMALL_STATE(398)] = 6854,
  [SMALL_STATE(399)] = 6862,
  [SMALL_STATE(400)] = 6870,
  [SMALL_STATE(401)] = 6878,
  [SMALL_STATE(402)] = 6886,
  [SMALL_STATE(403)] = 6894,
  [SMALL_STATE(404)] = 6902,
  [SMALL_STATE(405)] = 6910,
  [SMALL_STATE(406)] = 6918,
  [SMALL_STATE(407)] = 6926,
  [SMALL_STATE(408)] = 6934,
  [SMALL_STATE(409)] = 6942,
  [SMALL_STATE(410)] = 6950,
  [SMALL_STATE(411)] = 6958,
  [SMALL_STATE(412)] = 6966,
  [SMALL_STATE(413)] = 6974,
  [SMALL_STATE(414)] = 6982,
  [SMALL_STATE(415)] = 6990,
  [SMALL_STATE(416)] = 6998,
  [SMALL_STATE(417)] = 7006,
  [SMALL_STATE(418)] = 7014,
  [SMALL_STATE(419)] = 7022,
  [SMALL_STATE(420)] = 7030,
  [SMALL_STATE(421)] = 7038,
  [SMALL_STATE(422)] = 7046,
  [SMALL_STATE(423)] = 7054,
  [SMALL_STATE(424)] = 7062,
  [SMALL_STATE(425)] = 7070,
  [SMALL_STATE(426)] = 7078,
  [SMALL_STATE(427)] = 7086,
  [SMALL_STATE(428)] = 7094,
  [SMALL_STATE(429)] = 7102,
  [SMALL_STATE(430)] = 7110,
  [SMALL_STATE(431)] = 7118,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [7] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(321),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(407),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(375),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [53] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(82),
  [56] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [59] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(15),
  [62] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(24),
  [65] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(111),
  [68] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(108),
  [71] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(13),
  [74] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [77] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(12),
  [80] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(80),
  [83] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(241),
  [86] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(165),
  [89] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(335),
  [92] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [95] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(207),
  [98] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(51),
  [101] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(321),
  [104] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(361),
  [107] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(407),
  [110] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(375),
  [113] = {.entry = {.count = 1, .reusable = false}}, SHIFT(72),
  [115] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [117] = {.entry = {.count = 1, .reusable = false}}, SHIFT(73),
  [119] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [121] = {.entry = {.count = 1, .reusable = false}}, SHIFT(57),
  [123] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [125] = {.entry = {.count = 1, .reusable = false}}, SHIFT(345),
  [127] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 2, 0, 37),
  [131] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [133] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 2, 0, 37),
  [135] = {.entry = {.count = 1, .reusable = false}}, SHIFT(76),
  [137] = {.entry = {.count = 1, .reusable = false}}, SHIFT(192),
  [139] = {.entry = {.count = 1, .reusable = false}}, SHIFT(150),
  [141] = {.entry = {.count = 1, .reusable = false}}, SHIFT(151),
  [143] = {.entry = {.count = 1, .reusable = false}}, SHIFT(313),
  [145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [149] = {.entry = {.count = 1, .reusable = false}}, SHIFT(211),
  [151] = {.entry = {.count = 1, .reusable = false}}, SHIFT(212),
  [153] = {.entry = {.count = 1, .reusable = true}}, SHIFT(369),
  [155] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unquoted_string, 1, 0, 0),
  [157] = {.entry = {.count = 1, .reusable = false}}, SHIFT(312),
  [159] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unquoted_string, 1, 0, 0),
  [161] = {.entry = {.count = 1, .reusable = false}}, SHIFT(35),
  [163] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [165] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0),
  [167] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(312),
  [170] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0),
  [172] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(35),
  [175] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(36),
  [178] = {.entry = {.count = 1, .reusable = false}}, SHIFT(94),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [182] = {.entry = {.count = 1, .reusable = false}}, SHIFT(96),
  [184] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [188] = {.entry = {.count = 1, .reusable = false}}, SHIFT(405),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(366),
  [192] = {.entry = {.count = 1, .reusable = false}}, SHIFT(131),
  [194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(298),
  [198] = {.entry = {.count = 1, .reusable = true}}, SHIFT(364),
  [200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(348),
  [202] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0),
  [204] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(333),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0),
  [209] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [211] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [213] = {.entry = {.count = 1, .reusable = false}}, SHIFT(343),
  [215] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [217] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [219] = {.entry = {.count = 1, .reusable = true}}, SHIFT(367),
  [221] = {.entry = {.count = 1, .reusable = false}}, SHIFT(118),
  [223] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_instruction, 2, 0, 10),
  [225] = {.entry = {.count = 1, .reusable = false}}, SHIFT(389),
  [227] = {.entry = {.count = 1, .reusable = false}}, SHIFT(71),
  [229] = {.entry = {.count = 1, .reusable = false}}, SHIFT(161),
  [231] = {.entry = {.count = 1, .reusable = false}}, SHIFT(367),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0),
  [235] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(389),
  [238] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(71),
  [241] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(161),
  [244] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(367),
  [247] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(118),
  [250] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param, 4, 0, 67),
  [252] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param, 4, 0, 67),
  [254] = {.entry = {.count = 1, .reusable = true}}, SHIFT(346),
  [256] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param, 5, 0, 68),
  [258] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param, 5, 0, 68),
  [260] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0),
  [262] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0),
  [264] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0), SHIFT_REPEAT(346),
  [267] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_fragment, 1, 0, 0),
  [269] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shell_fragment, 1, 0, 0),
  [271] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 1, 0, 1),
  [273] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 1, 0, 1),
  [275] = {.entry = {.count = 1, .reusable = true}}, SHIFT(292),
  [277] = {.entry = {.count = 1, .reusable = false}}, SHIFT(107),
  [279] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 1, 0, 0),
  [281] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 1, 0, 0),
  [283] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0),
  [285] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0),
  [287] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0), SHIFT_REPEAT(292),
  [290] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0), SHIFT_REPEAT(107),
  [293] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 53),
  [295] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 53),
  [297] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 54),
  [299] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 54),
  [301] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 2, 0, 1),
  [303] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 2, 0, 1),
  [305] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 2, 0, 0),
  [307] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 2, 0, 0),
  [309] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param_param, 3, 0, 69),
  [311] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param_param, 3, 0, 69),
  [313] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 70),
  [315] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 70),
  [317] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0),
  [319] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(72),
  [322] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(73),
  [325] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(50),
  [328] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(57),
  [331] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0),
  [333] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(349),
  [336] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(314),
  [339] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(150),
  [342] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(151),
  [345] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_expansion, 1, 0, 0),
  [347] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_immediate_expansion, 1, 0, 0),
  [349] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_imm_expansion, 2, 0, 44),
  [351] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_imm_expansion, 2, 0, 44),
  [353] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion_body, 1, 0, 0),
  [355] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion_body, 1, 0, 0),
  [357] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion_body, 3, 0, 63),
  [359] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion_body, 3, 0, 63),
  [361] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0),
  [363] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0),
  [365] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(308),
  [368] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(183),
  [371] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(261),
  [374] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0),
  [376] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(166),
  [379] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(48),
  [382] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(48),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_user_name_or_group_repeat1, 2, 0, 0),
  [387] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_user_name_or_group_repeat1, 2, 0, 0), SHIFT_REPEAT(198),
  [390] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_user_name_or_group_repeat1, 2, 0, 0), SHIFT_REPEAT(302),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 6),
  [395] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 6),
  [397] = {.entry = {.count = 1, .reusable = true}}, SHIFT(431),
  [399] = {.entry = {.count = 1, .reusable = true}}, SHIFT(430),
  [401] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [403] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0),
  [405] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0),
  [407] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(364),
  [410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 2, 0, 19),
  [412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [414] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [416] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 34),
  [418] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 34),
  [420] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 2, 0, 0),
  [422] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 1, 0, 19),
  [424] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 7),
  [426] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 7),
  [428] = {.entry = {.count = 1, .reusable = false}}, SHIFT(95),
  [430] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 15),
  [432] = {.entry = {.count = 1, .reusable = false}}, SHIFT(170),
  [434] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [436] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 15),
  [438] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 16),
  [440] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 16),
  [442] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 0),
  [444] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 0),
  [446] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(94),
  [449] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(95),
  [452] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(96),
  [455] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(97),
  [458] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(366),
  [461] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 15),
  [463] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 15),
  [465] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 16),
  [467] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 16),
  [469] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 0),
  [471] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 0),
  [473] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_param, 4, 0, 64),
  [475] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_param, 4, 0, 64),
  [477] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 1, 0, 0),
  [479] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [481] = {.entry = {.count = 1, .reusable = false}}, SHIFT(372),
  [483] = {.entry = {.count = 1, .reusable = false}}, SHIFT(166),
  [485] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [487] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [489] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [491] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(170),
  [494] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(315),
  [497] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [499] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_tag, 2, 0, 48),
  [501] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_tag, 2, 0, 48),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(308),
  [505] = {.entry = {.count = 1, .reusable = false}}, SHIFT(183),
  [507] = {.entry = {.count = 1, .reusable = false}}, SHIFT(357),
  [509] = {.entry = {.count = 1, .reusable = false}}, SHIFT(68),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [513] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 4),
  [515] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 4),
  [517] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 5),
  [519] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 5),
  [521] = {.entry = {.count = 1, .reusable = false}}, SHIFT(138),
  [523] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [527] = {.entry = {.count = 1, .reusable = false}}, SHIFT(145),
  [529] = {.entry = {.count = 1, .reusable = false}}, SHIFT(251),
  [531] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [533] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [535] = {.entry = {.count = 1, .reusable = false}}, SHIFT(256),
  [537] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_user_name_or_group, 1, 0, 0),
  [539] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 0),
  [541] = {.entry = {.count = 1, .reusable = false}}, SHIFT(208),
  [543] = {.entry = {.count = 1, .reusable = true}}, SHIFT(300),
  [545] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 0),
  [547] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [549] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [551] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [553] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [555] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [557] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(392),
  [561] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0),
  [563] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(291),
  [566] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(125),
  [569] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(245),
  [572] = {.entry = {.count = 1, .reusable = false}}, SHIFT(59),
  [574] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(309),
  [578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [580] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(131),
  [583] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(132),
  [586] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(298),
  [589] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(348),
  [592] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 15),
  [594] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 15),
  [596] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 4),
  [598] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 4),
  [600] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 0),
  [602] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 0),
  [604] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_digest, 2, 0, 50),
  [606] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_digest, 2, 0, 50),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(310),
  [610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [612] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0),
  [614] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0),
  [616] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0), SHIFT_REPEAT(310),
  [619] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0), SHIFT_REPEAT(209),
  [622] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_instruction, 2, 0, 12),
  [624] = {.entry = {.count = 1, .reusable = false}}, SHIFT(291),
  [626] = {.entry = {.count = 1, .reusable = false}}, SHIFT(125),
  [628] = {.entry = {.count = 1, .reusable = false}}, SHIFT(245),
  [630] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(208),
  [633] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(300),
  [636] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(313),
  [639] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(211),
  [642] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(212),
  [645] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 15),
  [647] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 15),
  [649] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 4),
  [651] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 4),
  [653] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 1, 0, 31),
  [655] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 1, 0, 31),
  [657] = {.entry = {.count = 1, .reusable = true}}, SHIFT(318),
  [659] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [661] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 1, 0, 25),
  [663] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [665] = {.entry = {.count = 1, .reusable = true}}, SHIFT(306),
  [667] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 1, 0, 3),
  [669] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 1, 0, 3),
  [671] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [673] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [675] = {.entry = {.count = 1, .reusable = true}}, SHIFT(291),
  [677] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [679] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [681] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 2, 0, 25),
  [683] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 2, 0, 0),
  [685] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 1, 0, 45),
  [687] = {.entry = {.count = 1, .reusable = true}}, SHIFT(316),
  [689] = {.entry = {.count = 1, .reusable = true}}, SHIFT(289),
  [691] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 1, 0, 0),
  [693] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 3, 0, 55),
  [695] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 3, 0, 55),
  [697] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 1, 0, 0),
  [699] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 1, 0, 0),
  [701] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 3, 0, 57),
  [703] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 3, 0, 57),
  [705] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(278),
  [708] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(297),
  [711] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 2, 0, 0),
  [713] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 2, 0, 0), SHIFT_REPEAT(260),
  [716] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 2, 0, 0), SHIFT_REPEAT(306),
  [719] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 2, 0, 45),
  [721] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 2, 0, 0),
  [723] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 1, 0, 11),
  [725] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 1, 0, 11),
  [727] = {.entry = {.count = 1, .reusable = false}}, SHIFT(204),
  [729] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0),
  [731] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0), SHIFT_REPEAT(316),
  [734] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0), SHIFT_REPEAT(289),
  [737] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 1, 0, 0),
  [739] = {.entry = {.count = 1, .reusable = true}}, SHIFT(342),
  [741] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [743] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [745] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_instruction, 2, 0, 14),
  [747] = {.entry = {.count = 1, .reusable = false}}, SHIFT(411),
  [749] = {.entry = {.count = 1, .reusable = false}}, SHIFT(263),
  [751] = {.entry = {.count = 1, .reusable = false}}, SHIFT(278),
  [753] = {.entry = {.count = 1, .reusable = true}}, SHIFT(297),
  [755] = {.entry = {.count = 1, .reusable = false}}, SHIFT(253),
  [757] = {.entry = {.count = 1, .reusable = true}}, SHIFT(304),
  [759] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0),
  [761] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(411),
  [764] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(263),
  [767] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_quoted_string, 2, 0, 0),
  [769] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_double_quoted_string, 2, 0, 0),
  [771] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_quoted_string, 2, 0, 0),
  [773] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_single_quoted_string, 2, 0, 0),
  [775] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_quoted_string, 3, 0, 0),
  [777] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_double_quoted_string, 3, 0, 0),
  [779] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_quoted_string, 3, 0, 0),
  [781] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_single_quoted_string, 3, 0, 0),
  [783] = {.entry = {.count = 1, .reusable = true}}, SHIFT(383),
  [785] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_flag_param, 2, 0, 39),
  [787] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_flag_param, 2, 0, 39),
  [789] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion, 2, 0, 0),
  [791] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion, 2, 0, 0),
  [793] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(253),
  [796] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(304),
  [799] = {.entry = {.count = 1, .reusable = true}}, SHIFT(360),
  [801] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [803] = {.entry = {.count = 1, .reusable = false}}, SHIFT(179),
  [805] = {.entry = {.count = 1, .reusable = false}}, SHIFT(378),
  [807] = {.entry = {.count = 1, .reusable = false}}, SHIFT(201),
  [809] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [811] = {.entry = {.count = 1, .reusable = false}}, SHIFT(133),
  [813] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [815] = {.entry = {.count = 1, .reusable = true}}, SHIFT(305),
  [817] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 1, 0, 35),
  [819] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 1, 0, 35),
  [821] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(167),
  [824] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0),
  [826] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(201),
  [829] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(167),
  [832] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_add_instruction, 3, 0, 40),
  [834] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [836] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [838] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 1, 0, 38),
  [840] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 1, 0, 38),
  [842] = {.entry = {.count = 1, .reusable = false}}, SHIFT(167),
  [844] = {.entry = {.count = 1, .reusable = false}}, SHIFT(257),
  [846] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [848] = {.entry = {.count = 1, .reusable = false}}, SHIFT(377),
  [850] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 2, 0, 0),
  [852] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(430),
  [855] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [858] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 1, 0, 47),
  [860] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 1, 0, 47),
  [862] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_copy_instruction, 3, 0, 41),
  [864] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_add_instruction, 4, 0, 40),
  [866] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_copy_instruction, 4, 0, 41),
  [868] = {.entry = {.count = 1, .reusable = false}}, SHIFT(191),
  [870] = {.entry = {.count = 1, .reusable = false}}, SHIFT(139),
  [872] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [874] = {.entry = {.count = 1, .reusable = false}}, SHIFT(146),
  [876] = {.entry = {.count = 1, .reusable = false}}, SHIFT(178),
  [878] = {.entry = {.count = 1, .reusable = false}}, SHIFT(252),
  [880] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [882] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_command, 2, 0, 0),
  [884] = {.entry = {.count = 1, .reusable = false}}, SHIFT(81),
  [886] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_add_instruction, 5, 0, 40),
  [888] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_copy_instruction, 5, 0, 41),
  [890] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_user_name_or_group_fragment, 1, 0, 42),
  [892] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_user_name_or_group_fragment, 1, 0, 0),
  [894] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 2, 0, 8),
  [896] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 1, 0, 36),
  [898] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_single_quoted_string_repeat1, 1, 0, 36),
  [900] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_command, 1, 0, 0),
  [902] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 2, 0, 32),
  [904] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 2, 0, 32),
  [906] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 2, 0, 11),
  [908] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 2, 0, 11),
  [910] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [912] = {.entry = {.count = 1, .reusable = true}}, SHIFT(307),
  [914] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 1, 0, 49),
  [916] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_digest_repeat1, 1, 0, 49),
  [918] = {.entry = {.count = 1, .reusable = true}}, SHIFT(311),
  [920] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [922] = {.entry = {.count = 1, .reusable = false}}, SHIFT(328),
  [924] = {.entry = {.count = 1, .reusable = false}}, SHIFT(284),
  [926] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [928] = {.entry = {.count = 1, .reusable = false}}, SHIFT(338),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [932] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat2, 2, 0, 0),
  [934] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(275),
  [937] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0),
  [939] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0), SHIFT_REPEAT(81),
  [942] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0),
  [944] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0), SHIFT_REPEAT(284),
  [947] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0), SHIFT_REPEAT(219),
  [950] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 4, 0, 8),
  [952] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0),
  [954] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0),
  [956] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 3, 0, 8),
  [958] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_healthcheck_instruction, 2, 0, 27),
  [960] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 1, 0, 0),
  [962] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_add_instruction, 4, 0, 40),
  [964] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_copy_instruction, 4, 0, 41),
  [966] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [968] = {.entry = {.count = 1, .reusable = true}}, SHIFT(303),
  [970] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 1, 0, 0),
  [972] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 1, 0, 0),
  [974] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [976] = {.entry = {.count = 1, .reusable = true}}, SHIFT(320),
  [978] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0),
  [980] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 1, 0, 43),
  [982] = {.entry = {.count = 1, .reusable = true}}, SHIFT(422),
  [984] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [986] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 1, 0, 0),
  [988] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 1, 0, 0),
  [990] = {.entry = {.count = 1, .reusable = false}}, SHIFT(99),
  [992] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [994] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [996] = {.entry = {.count = 1, .reusable = true}}, SHIFT(324),
  [998] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 3, 0, 58),
  [1000] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 3, 0, 58),
  [1002] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_heredoc_block_repeat1, 2, 0, 0), SHIFT_REPEAT(351),
  [1005] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_heredoc_block_repeat1, 2, 0, 0),
  [1007] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0), SHIFT_REPEAT(99),
  [1010] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0),
  [1012] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(162),
  [1015] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_volume_instruction, 2, 0, 18),
  [1017] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [1019] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 1, 0, 52),
  [1021] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_json_string_repeat1, 1, 0, 52),
  [1023] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_json_string_array_repeat1, 2, 0, 0), SHIFT_REPEAT(176),
  [1026] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_json_string_array_repeat1, 2, 0, 0),
  [1028] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 1, 0, 65),
  [1030] = {.entry = {.count = 1, .reusable = true}}, SHIFT(414),
  [1032] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [1034] = {.entry = {.count = 1, .reusable = true}}, SHIFT(365),
  [1036] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [1038] = {.entry = {.count = 1, .reusable = true}}, SHIFT(380),
  [1040] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_volume_instruction, 3, 0, 18),
  [1042] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(416),
  [1046] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [1048] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [1050] = {.entry = {.count = 1, .reusable = true}}, SHIFT(418),
  [1052] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [1054] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [1056] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [1058] = {.entry = {.count = 1, .reusable = true}}, SHIFT(420),
  [1060] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [1062] = {.entry = {.count = 1, .reusable = true}}, SHIFT(421),
  [1064] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [1066] = {.entry = {.count = 1, .reusable = true}}, SHIFT(425),
  [1068] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [1070] = {.entry = {.count = 1, .reusable = true}}, SHIFT(423),
  [1072] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [1074] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [1076] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [1078] = {.entry = {.count = 1, .reusable = true}}, SHIFT(424),
  [1080] = {.entry = {.count = 1, .reusable = true}}, SHIFT(317),
  [1082] = {.entry = {.count = 1, .reusable = true}}, SHIFT(427),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [1086] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [1088] = {.entry = {.count = 1, .reusable = true}}, SHIFT(242),
  [1090] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [1092] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [1094] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_key, 1, 0, 13),
  [1096] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [1098] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [1100] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_heredoc_block, 3, 0, 0),
  [1102] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 3, 0, 51),
  [1104] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 3, 0, 51),
  [1106] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_heredoc_block, 2, 0, 0),
  [1108] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 3, 0, 2),
  [1110] = {.entry = {.count = 1, .reusable = false}}, SHIFT(210),
  [1112] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_instruction, 2, 0, 20),
  [1114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [1116] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 3, 0, 0),
  [1118] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string, 3, 0, 0),
  [1120] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 2, 0, 22),
  [1122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [1124] = {.entry = {.count = 1, .reusable = false}}, SHIFT(359),
  [1126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 2, 0, 23),
  [1128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [1130] = {.entry = {.count = 1, .reusable = false}}, SHIFT(415),
  [1132] = {.entry = {.count = 1, .reusable = false}}, SHIFT(395),
  [1134] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0),
  [1136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(329),
  [1138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [1140] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 4, 0, 0),
  [1142] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 2, 0, 2),
  [1144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(244),
  [1146] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string, 2, 0, 0),
  [1148] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 2, 0, 33),
  [1150] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 2, 0, 33),
  [1152] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_element, 1, 0, 0),
  [1154] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 2, 0, 0),
  [1156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [1158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [1160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [1162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [1164] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(344),
  [1168] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [1170] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cmd_instruction, 2, 0, 9),
  [1172] = {.entry = {.count = 1, .reusable = false}}, SHIFT(340),
  [1174] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_instruction, 2, 0, 26),
  [1176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 5, 0, 66),
  [1178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(388),
  [1180] = {.entry = {.count = 1, .reusable = false}}, SHIFT(381),
  [1182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_entrypoint_instruction, 2, 0, 17),
  [1184] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 4, 0, 46),
  [1186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [1188] = {.entry = {.count = 1, .reusable = false}}, SHIFT(352),
  [1190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [1192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [1194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_volume_instruction, 2, 0, 18),
  [1196] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_spaced_label_pair, 3, 0, 56),
  [1198] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [1200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [1202] = {.entry = {.count = 1, .reusable = false}}, SHIFT(66),
  [1204] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_instruction, 1, 0, 0),
  [1206] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_onbuild_instruction, 2, 0, 24),
  [1208] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_instruction, 2, 0, 28),
  [1210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_maintainer_instruction, 2, 0, 29),
  [1212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [1214] = {.entry = {.count = 1, .reusable = false}}, SHIFT(168),
  [1216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_spaced_env_pair, 3, 0, 59),
  [1218] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cross_build_instruction, 2, 0, 30),
  [1220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [1222] = {.entry = {.count = 1, .reusable = false}}, SHIFT(262),
  [1224] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [1226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [1228] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 4, 0, 62),
  [1230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(397),
  [1232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(269),
  [1234] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
  [1236] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [1238] = {.entry = {.count = 1, .reusable = true}}, SHIFT(355),
  [1240] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [1242] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_healthcheck_instruction, 3, 0, 27),
  [1244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [1246] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_instruction, 4, 0, 60),
  [1248] = {.entry = {.count = 1, .reusable = true}}, SHIFT(280),
  [1250] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_workdir_instruction, 2, 0, 21),
  [1252] = {.entry = {.count = 1, .reusable = false}}, SHIFT(385),
  [1254] = {.entry = {.count = 1, .reusable = true}}, SHIFT(239),
  [1256] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 4, 0, 61),
  [1258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [1260] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [1262] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [1264] = {.entry = {.count = 1, .reusable = false}}, SHIFT(373),
  [1266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(374),
  [1268] = {.entry = {.count = 1, .reusable = false}}, SHIFT(382),
  [1270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(387),
  [1272] = {.entry = {.count = 1, .reusable = false}}, SHIFT(386),
  [1274] = {.entry = {.count = 1, .reusable = false}}, SHIFT(390),
  [1276] = {.entry = {.count = 1, .reusable = false}}, SHIFT(393),
  [1278] = {.entry = {.count = 1, .reusable = false}}, SHIFT(396),
  [1280] = {.entry = {.count = 1, .reusable = false}}, SHIFT(399),
  [1282] = {.entry = {.count = 1, .reusable = false}}, SHIFT(402),
  [1284] = {.entry = {.count = 1, .reusable = false}}, SHIFT(404),
  [1286] = {.entry = {.count = 1, .reusable = false}}, SHIFT(347),
  [1288] = {.entry = {.count = 1, .reusable = false}}, SHIFT(408),
  [1290] = {.entry = {.count = 1, .reusable = false}}, SHIFT(410),
  [1292] = {.entry = {.count = 1, .reusable = false}}, SHIFT(412),
  [1294] = {.entry = {.count = 1, .reusable = false}}, SHIFT(413),
  [1296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(417),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token_heredoc_marker = 0,
  ts_external_token_heredoc_line = 1,
  ts_external_token_heredoc_end = 2,
  ts_external_token_heredoc_nl = 3,
  ts_external_token_error_sentinel = 4,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token_heredoc_marker] = sym_heredoc_marker,
  [ts_external_token_heredoc_line] = sym_heredoc_line,
  [ts_external_token_heredoc_end] = sym_heredoc_end,
  [ts_external_token_heredoc_nl] = sym_heredoc_nl,
  [ts_external_token_error_sentinel] = sym_error_sentinel,
};

static const bool ts_external_scanner_states[6][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token_heredoc_marker] = true,
    [ts_external_token_heredoc_line] = true,
    [ts_external_token_heredoc_end] = true,
    [ts_external_token_heredoc_nl] = true,
    [ts_external_token_error_sentinel] = true,
  },
  [2] = {
    [ts_external_token_heredoc_marker] = true,
  },
  [3] = {
    [ts_external_token_heredoc_marker] = true,
    [ts_external_token_heredoc_nl] = true,
  },
  [4] = {
    [ts_external_token_heredoc_nl] = true,
  },
  [5] = {
    [ts_external_token_heredoc_line] = true,
    [ts_external_token_heredoc_end] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_dockerfile_external_scanner_create(void);
void tree_sitter_dockerfile_external_scanner_destroy(void *);
bool tree_sitter_dockerfile_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_dockerfile_external_scanner_serialize(void *, char *);
void tree_sitter_dockerfile_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_dockerfile(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_dockerfile_external_scanner_create,
      tree_sitter_dockerfile_external_scanner_destroy,
      tree_sitter_dockerfile_external_scanner_scan,
      tree_sitter_dockerfile_external_scanner_serialize,
      tree_sitter_dockerfile_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
