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
#define STATE_COUNT 474
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 176
#define ALIAS_COUNT 62
#define TOKEN_COUNT 91
#define EXTERNAL_TOKEN_COUNT 5
#define FIELD_COUNT 9
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 72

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
  aux_sym_env_value_element_token1 = 42,
  anon_sym_BSLASH = 43,
  aux_sym_env_key_token1 = 44,
  aux_sym_expose_port_token1 = 45,
  anon_sym_SLASHtcp = 46,
  anon_sym_SLASHudp = 47,
  aux_sym_label_pair_token1 = 48,
  aux_sym_image_name_token1 = 49,
  aux_sym_image_name_token2 = 50,
  aux_sym_image_tag_token1 = 51,
  anon_sym_AT = 52,
  aux_sym_image_digest_token1 = 53,
  anon_sym_DASH_DASH = 54,
  aux_sym_param_token1 = 55,
  aux_sym_param_token2 = 56,
  anon_sym_mount = 57,
  anon_sym_COMMA = 58,
  aux_sym_mount_param_param_token1 = 59,
  aux_sym_image_alias_token1 = 60,
  aux_sym_image_alias_token2 = 61,
  aux_sym_shell_fragment_token1 = 62,
  aux_sym_shell_fragment_token2 = 63,
  aux_sym_shell_fragment_token3 = 64,
  aux_sym_shell_fragment_token4 = 65,
  sym_line_continuation = 66,
  sym_required_line_continuation = 67,
  anon_sym_LBRACK = 68,
  anon_sym_COMMA2 = 69,
  anon_sym_RBRACK = 70,
  anon_sym_DQUOTE = 71,
  aux_sym_json_string_token1 = 72,
  sym_json_escape_sequence = 73,
  aux_sym_double_quoted_string_token1 = 74,
  anon_sym_BSLASH2 = 75,
  anon_sym_SQUOTE = 76,
  aux_sym_single_quoted_string_token1 = 77,
  aux_sym_unquoted_string_token1 = 78,
  anon_sym_BSLASH3 = 79,
  sym_double_quoted_escape_sequence = 80,
  sym_single_quoted_escape_sequence = 81,
  sym_non_newline_whitespace = 82,
  sym_comment = 83,
  sym_semgrep_metavariable = 84,
  sym_semgrep_ellipsis = 85,
  sym_heredoc_marker = 86,
  sym_heredoc_line = 87,
  sym_heredoc_end = 88,
  sym_heredoc_nl = 89,
  sym_error_sentinel = 90,
  sym_source_file = 91,
  sym_instruction = 92,
  sym_from_instruction = 93,
  sym_run_instruction = 94,
  sym_cmd_instruction = 95,
  sym_label_instruction = 96,
  sym_expose_instruction = 97,
  sym_env_instruction = 98,
  sym_add_instruction = 99,
  sym_copy_instruction = 100,
  sym_entrypoint_instruction = 101,
  sym_volume_instruction = 102,
  sym_user_instruction = 103,
  sym_user_name_or_group = 104,
  sym_immediate_user_name_or_group = 105,
  sym_immediate_user_name_or_group_fragment = 106,
  sym_workdir_instruction = 107,
  sym_arg_instruction = 108,
  sym_onbuild_instruction = 109,
  sym_stopsignal_instruction = 110,
  sym_stopsignal_value = 111,
  sym_healthcheck_instruction = 112,
  sym_shell_instruction = 113,
  sym_maintainer_instruction = 114,
  sym_cross_build_instruction = 115,
  sym_heredoc_block = 116,
  sym_path = 117,
  sym_path_with_heredoc = 118,
  sym_expansion = 119,
  sym_immediate_expansion = 120,
  sym_imm_expansion = 121,
  sym_expansion_body = 122,
  sym_env_pair = 123,
  sym_spaced_env_pair = 124,
  sym_env_continuation_value = 125,
  sym_env_value_element = 126,
  sym_env_key = 127,
  sym_expose_port = 128,
  sym_label_pair = 129,
  sym_spaced_label_pair = 130,
  sym_image_spec = 131,
  sym_image_name = 132,
  sym_image_tag = 133,
  sym_image_digest = 134,
  sym_param = 135,
  sym_flag_param = 136,
  sym_mount_param = 137,
  sym_mount_param_param = 138,
  sym_image_alias = 139,
  sym_shell_command = 140,
  sym_shell_fragment = 141,
  sym_json_string_array = 142,
  sym_json_string = 143,
  sym_double_quoted_string = 144,
  sym_single_quoted_string = 145,
  sym_unquoted_string = 146,
  sym_array_element = 147,
  aux_sym_source_file_repeat1 = 148,
  aux_sym_run_instruction_repeat1 = 149,
  aux_sym_run_instruction_repeat2 = 150,
  aux_sym_label_instruction_repeat1 = 151,
  aux_sym_expose_instruction_repeat1 = 152,
  aux_sym_env_instruction_repeat1 = 153,
  aux_sym_add_instruction_repeat1 = 154,
  aux_sym_add_instruction_repeat2 = 155,
  aux_sym_volume_instruction_repeat1 = 156,
  aux_sym_user_name_or_group_repeat1 = 157,
  aux_sym_stopsignal_value_repeat1 = 158,
  aux_sym_healthcheck_instruction_repeat1 = 159,
  aux_sym_heredoc_block_repeat1 = 160,
  aux_sym_path_repeat1 = 161,
  aux_sym_env_continuation_value_repeat1 = 162,
  aux_sym_env_value_element_repeat1 = 163,
  aux_sym_image_name_repeat1 = 164,
  aux_sym_image_tag_repeat1 = 165,
  aux_sym_image_digest_repeat1 = 166,
  aux_sym_mount_param_repeat1 = 167,
  aux_sym_image_alias_repeat1 = 168,
  aux_sym_shell_command_repeat1 = 169,
  aux_sym_shell_fragment_repeat1 = 170,
  aux_sym_json_string_array_repeat1 = 171,
  aux_sym_json_string_repeat1 = 172,
  aux_sym_double_quoted_string_repeat1 = 173,
  aux_sym_single_quoted_string_repeat1 = 174,
  aux_sym_unquoted_string_repeat1 = 175,
  alias_sym_imm_tok_at = 176,
  alias_sym_imm_tok_bslashspace = 177,
  alias_sym_imm_tok_colon = 178,
  alias_sym_imm_tok_comma = 179,
  alias_sym_imm_tok_dollar = 180,
  alias_sym_imm_tok_eq = 181,
  alias_sym_imm_tok_lcurl = 182,
  alias_sym_imm_tok_mount = 183,
  alias_sym_imm_tok_pat_0ab9261 = 184,
  alias_sym_imm_tok_pat_0c7fc22 = 185,
  alias_sym_imm_tok_pat_2b37705 = 186,
  alias_sym_imm_tok_pat_3a2a380 = 187,
  alias_sym_imm_tok_pat_3d340f6 = 188,
  alias_sym_imm_tok_pat_441cd81 = 189,
  alias_sym_imm_tok_pat_589b0f8 = 190,
  alias_sym_imm_tok_pat_7642c4f = 191,
  alias_sym_imm_tok_pat_8713919 = 192,
  alias_sym_imm_tok_pat_9a14b5c = 193,
  alias_sym_imm_tok_pat_9f6bbb9 = 194,
  alias_sym_imm_tok_pat_bcfc287 = 195,
  alias_sym_imm_tok_pat_d2727a0 = 196,
  alias_sym_imm_tok_pat_f43f746 = 197,
  alias_sym_imm_tok_pat_f46f69d = 198,
  alias_sym_imm_tok_pat_f6e1de8 = 199,
  alias_sym_imm_tok_rcurl = 200,
  alias_sym_pat_05444c2 = 201,
  alias_sym_pat_0851d06 = 202,
  alias_sym_pat_2b6adbc = 203,
  alias_sym_pat_441cd81 = 204,
  alias_sym_pat_4a2f38a = 205,
  alias_sym_pat_4de4cb9 = 206,
  alias_sym_pat_4fd4a56 = 207,
  alias_sym_pat_8165e5f = 208,
  alias_sym_pat_9873c86 = 209,
  alias_sym_pat_9a14b5c = 210,
  alias_sym_pat_9f6bbb9 = 211,
  alias_sym_pat_a667757 = 212,
  alias_sym_pat_add = 213,
  alias_sym_pat_arg = 214,
  alias_sym_pat_as = 215,
  alias_sym_pat_b1120d3 = 216,
  alias_sym_pat_cmd = 217,
  alias_sym_pat_copy = 218,
  alias_sym_pat_e0f3805 = 219,
  alias_sym_pat_ea34a52 = 220,
  alias_sym_pat_eda9032 = 221,
  alias_sym_pat_entr = 222,
  alias_sym_pat_env = 223,
  alias_sym_pat_expose = 224,
  alias_sym_pat_f266d6a = 225,
  alias_sym_pat_f8ab07f = 226,
  alias_sym_pat_from = 227,
  alias_sym_pat_heal = 228,
  alias_sym_pat_label = 229,
  alias_sym_pat_main = 230,
  alias_sym_pat_onbu = 231,
  alias_sym_pat_run = 232,
  alias_sym_pat_shell = 233,
  alias_sym_pat_stop = 234,
  alias_sym_pat_user = 235,
  alias_sym_pat_volume = 236,
  alias_sym_pat_work = 237,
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
  [aux_sym_env_value_element_token1] = "env_value_element_token1",
  [anon_sym_BSLASH] = "\\ ",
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
  [anon_sym_BSLASH2] = "\\",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_single_quoted_string_token1] = "single_quoted_string_token1",
  [aux_sym_unquoted_string_token1] = "unquoted_string_token1",
  [anon_sym_BSLASH3] = "\\ ",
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
  [sym_env_continuation_value] = "env_continuation_value",
  [sym_env_value_element] = "env_value_element",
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
  [aux_sym_env_continuation_value_repeat1] = "env_continuation_value_repeat1",
  [aux_sym_env_value_element_repeat1] = "env_value_element_repeat1",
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
  [alias_sym_pat_9f6bbb9] = "pat_9f6bbb9",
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
  [aux_sym_env_value_element_token1] = aux_sym_env_value_element_token1,
  [anon_sym_BSLASH] = anon_sym_BSLASH,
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
  [anon_sym_BSLASH2] = anon_sym_BSLASH2,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_single_quoted_string_token1] = aux_sym_single_quoted_string_token1,
  [aux_sym_unquoted_string_token1] = aux_sym_unquoted_string_token1,
  [anon_sym_BSLASH3] = anon_sym_BSLASH,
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
  [sym_env_continuation_value] = sym_env_continuation_value,
  [sym_env_value_element] = sym_env_value_element,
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
  [aux_sym_env_continuation_value_repeat1] = aux_sym_env_continuation_value_repeat1,
  [aux_sym_env_value_element_repeat1] = aux_sym_env_value_element_repeat1,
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
  [alias_sym_pat_9f6bbb9] = alias_sym_pat_9f6bbb9,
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
  [aux_sym_env_value_element_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_BSLASH] = {
    .visible = true,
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
  [anon_sym_BSLASH2] = {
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
  [anon_sym_BSLASH3] = {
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
  [sym_env_continuation_value] = {
    .visible = true,
    .named = true,
  },
  [sym_env_value_element] = {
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
  [aux_sym_env_continuation_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_env_value_element_repeat1] = {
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
  [alias_sym_pat_9f6bbb9] = {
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
  [69] = {.index = 22, .length = 3},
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
    [0] = alias_sym_pat_9f6bbb9,
  },
  [69] = {
    [1] = alias_sym_imm_tok_mount,
    [2] = alias_sym_imm_tok_eq,
  },
  [70] = {
    [0] = alias_sym_imm_tok_pat_f46f69d,
    [1] = alias_sym_imm_tok_eq,
    [2] = alias_sym_imm_tok_pat_f46f69d,
  },
  [71] = {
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
  [30] = 30,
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
  [42] = 42,
  [43] = 12,
  [44] = 13,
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
  [58] = 58,
  [59] = 48,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 41,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 12,
  [71] = 71,
  [72] = 13,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 57,
  [79] = 73,
  [80] = 57,
  [81] = 73,
  [82] = 73,
  [83] = 57,
  [84] = 73,
  [85] = 57,
  [86] = 86,
  [87] = 46,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 56,
  [106] = 75,
  [107] = 77,
  [108] = 54,
  [109] = 53,
  [110] = 110,
  [111] = 111,
  [112] = 12,
  [113] = 71,
  [114] = 110,
  [115] = 13,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 47,
  [122] = 122,
  [123] = 123,
  [124] = 118,
  [125] = 125,
  [126] = 126,
  [127] = 46,
  [128] = 120,
  [129] = 129,
  [130] = 33,
  [131] = 131,
  [132] = 61,
  [133] = 133,
  [134] = 134,
  [135] = 97,
  [136] = 99,
  [137] = 100,
  [138] = 138,
  [139] = 139,
  [140] = 116,
  [141] = 117,
  [142] = 142,
  [143] = 91,
  [144] = 92,
  [145] = 93,
  [146] = 146,
  [147] = 86,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 71,
  [152] = 37,
  [153] = 38,
  [154] = 71,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 45,
  [159] = 159,
  [160] = 47,
  [161] = 161,
  [162] = 33,
  [163] = 45,
  [164] = 164,
  [165] = 46,
  [166] = 47,
  [167] = 167,
  [168] = 148,
  [169] = 62,
  [170] = 170,
  [171] = 171,
  [172] = 60,
  [173] = 173,
  [174] = 64,
  [175] = 50,
  [176] = 119,
  [177] = 177,
  [178] = 178,
  [179] = 45,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 67,
  [184] = 184,
  [185] = 37,
  [186] = 38,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 46,
  [193] = 120,
  [194] = 33,
  [195] = 45,
  [196] = 47,
  [197] = 46,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 46,
  [202] = 47,
  [203] = 203,
  [204] = 33,
  [205] = 45,
  [206] = 33,
  [207] = 45,
  [208] = 208,
  [209] = 209,
  [210] = 46,
  [211] = 47,
  [212] = 178,
  [213] = 188,
  [214] = 178,
  [215] = 188,
  [216] = 178,
  [217] = 33,
  [218] = 188,
  [219] = 178,
  [220] = 188,
  [221] = 47,
  [222] = 46,
  [223] = 223,
  [224] = 224,
  [225] = 225,
  [226] = 226,
  [227] = 33,
  [228] = 45,
  [229] = 229,
  [230] = 230,
  [231] = 231,
  [232] = 232,
  [233] = 46,
  [234] = 33,
  [235] = 45,
  [236] = 120,
  [237] = 46,
  [238] = 238,
  [239] = 239,
  [240] = 47,
  [241] = 33,
  [242] = 242,
  [243] = 45,
  [244] = 244,
  [245] = 184,
  [246] = 246,
  [247] = 37,
  [248] = 47,
  [249] = 38,
  [250] = 250,
  [251] = 47,
  [252] = 252,
  [253] = 46,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 120,
  [258] = 46,
  [259] = 33,
  [260] = 260,
  [261] = 261,
  [262] = 120,
  [263] = 263,
  [264] = 45,
  [265] = 265,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 269,
  [270] = 47,
  [271] = 271,
  [272] = 47,
  [273] = 273,
  [274] = 274,
  [275] = 226,
  [276] = 276,
  [277] = 277,
  [278] = 278,
  [279] = 231,
  [280] = 280,
  [281] = 281,
  [282] = 46,
  [283] = 120,
  [284] = 33,
  [285] = 116,
  [286] = 117,
  [287] = 184,
  [288] = 45,
  [289] = 118,
  [290] = 119,
  [291] = 47,
  [292] = 292,
  [293] = 293,
  [294] = 294,
  [295] = 67,
  [296] = 184,
  [297] = 297,
  [298] = 298,
  [299] = 46,
  [300] = 120,
  [301] = 33,
  [302] = 45,
  [303] = 47,
  [304] = 46,
  [305] = 120,
  [306] = 33,
  [307] = 45,
  [308] = 47,
  [309] = 309,
  [310] = 310,
  [311] = 120,
  [312] = 274,
  [313] = 274,
  [314] = 47,
  [315] = 315,
  [316] = 316,
  [317] = 317,
  [318] = 318,
  [319] = 319,
  [320] = 33,
  [321] = 45,
  [322] = 298,
  [323] = 323,
  [324] = 324,
  [325] = 278,
  [326] = 274,
  [327] = 298,
  [328] = 261,
  [329] = 329,
  [330] = 298,
  [331] = 324,
  [332] = 274,
  [333] = 298,
  [334] = 334,
  [335] = 274,
  [336] = 274,
  [337] = 298,
  [338] = 274,
  [339] = 298,
  [340] = 274,
  [341] = 298,
  [342] = 274,
  [343] = 298,
  [344] = 274,
  [345] = 298,
  [346] = 274,
  [347] = 274,
  [348] = 274,
  [349] = 274,
  [350] = 46,
  [351] = 351,
  [352] = 352,
  [353] = 353,
  [354] = 118,
  [355] = 119,
  [356] = 67,
  [357] = 357,
  [358] = 358,
  [359] = 359,
  [360] = 360,
  [361] = 361,
  [362] = 362,
  [363] = 363,
  [364] = 364,
  [365] = 365,
  [366] = 366,
  [367] = 367,
  [368] = 368,
  [369] = 369,
  [370] = 370,
  [371] = 281,
  [372] = 372,
  [373] = 373,
  [374] = 374,
  [375] = 375,
  [376] = 376,
  [377] = 377,
  [378] = 378,
  [379] = 379,
  [380] = 116,
  [381] = 381,
  [382] = 117,
  [383] = 383,
  [384] = 384,
  [385] = 385,
  [386] = 352,
  [387] = 387,
  [388] = 388,
  [389] = 389,
  [390] = 390,
  [391] = 360,
  [392] = 392,
  [393] = 393,
  [394] = 394,
  [395] = 395,
  [396] = 396,
  [397] = 397,
  [398] = 398,
  [399] = 399,
  [400] = 377,
  [401] = 401,
  [402] = 402,
  [403] = 403,
  [404] = 404,
  [405] = 385,
  [406] = 116,
  [407] = 407,
  [408] = 358,
  [409] = 409,
  [410] = 401,
  [411] = 402,
  [412] = 412,
  [413] = 413,
  [414] = 414,
  [415] = 401,
  [416] = 416,
  [417] = 417,
  [418] = 401,
  [419] = 402,
  [420] = 420,
  [421] = 394,
  [422] = 402,
  [423] = 423,
  [424] = 424,
  [425] = 117,
  [426] = 401,
  [427] = 118,
  [428] = 428,
  [429] = 401,
  [430] = 430,
  [431] = 431,
  [432] = 401,
  [433] = 433,
  [434] = 329,
  [435] = 401,
  [436] = 436,
  [437] = 370,
  [438] = 401,
  [439] = 439,
  [440] = 119,
  [441] = 401,
  [442] = 442,
  [443] = 401,
  [444] = 444,
  [445] = 401,
  [446] = 446,
  [447] = 401,
  [448] = 448,
  [449] = 401,
  [450] = 450,
  [451] = 401,
  [452] = 401,
  [453] = 401,
  [454] = 385,
  [455] = 442,
  [456] = 385,
  [457] = 442,
  [458] = 385,
  [459] = 385,
  [460] = 385,
  [461] = 385,
  [462] = 385,
  [463] = 463,
  [464] = 385,
  [465] = 385,
  [466] = 385,
  [467] = 385,
  [468] = 385,
  [469] = 385,
  [470] = 385,
  [471] = 385,
  [472] = 446,
  [473] = 473,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(186);
      ADVANCE_MAP(
        '"', 305,
        '#', 226,
        '$', 235,
        '\'', 316,
        ',', 284,
        '-', 293,
        ':', 200,
        '<', 257,
        '=', 209,
        '@', 270,
        '[', 302,
        '\\', 313,
        ']', 304,
        '_', 244,
        '{', 237,
        '}', 243,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(183);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(204);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(203);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 1:
      if (lookahead == '\t') ADVANCE(5);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == ' ') ADVANCE(328);
      END_STATE();
    case 2:
      if (lookahead == '\t') ADVANCE(5);
      if (lookahead == '\n') ADVANCE(301);
      if (lookahead == ' ') ADVANCE(328);
      END_STATE();
    case 3:
      if (lookahead == '\t') ADVANCE(5);
      if (lookahead == '\n') ADVANCE(301);
      if (lookahead == ' ') ADVANCE(248);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '\n', 300,
        'u', 178,
        '\t', 5,
        ' ', 5,
        '"', 309,
        '/', 309,
        '\\', 309,
        'b', 309,
        'f', 309,
        'n', 309,
        'r', 309,
        't', 309,
      );
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(299);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '-' &&
          lookahead != '=') ADVANCE(298);
      END_STATE();
    case 7:
      ADVANCE_MAP(
        '\n', 187,
        '"', 305,
        '#', 332,
        '$', 179,
        '\'', 316,
        '.', 255,
        '=', 209,
        '\\', 5,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(8);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(179);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '.') ADVANCE(255);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(8);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '.') ADVANCE(74);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(9);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(249);
      END_STATE();
    case 10:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '.') ADVANCE(322);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(9);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(325);
      if (lookahead != 0) ADVANCE(327);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(236);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '.') ADVANCE(323);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(8);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(326);
      if (lookahead != 0) ADVANCE(327);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(246);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(12);
      if (lookahead != 0) ADVANCE(247);
      END_STATE();
    case 13:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == ':') ADVANCE(200);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(23);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(204);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(205);
      END_STATE();
    case 14:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(271);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(22);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(272);
      END_STATE();
    case 15:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(23);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(213);
      END_STATE();
    case 16:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(23);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(290);
      END_STATE();
    case 17:
      ADVANCE_MAP(
        '\n', 187,
        '#', 332,
        '$', 234,
        '-', 72,
        '.', 74,
        '/', 83,
        ':', 200,
        '@', 270,
        '\\', 5,
        'A', 159,
        'a', 159,
        'C', 131,
        'c', 131,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(250);
      END_STATE();
    case 18:
      ADVANCE_MAP(
        '\n', 187,
        '#', 332,
        '$', 234,
        '-', 72,
        '.', 74,
        '/', 83,
        '\\', 5,
        'A', 159,
        'a', 159,
        'C', 131,
        'c', 131,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(250);
      END_STATE();
    case 19:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '.') ADVANCE(74);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(19);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(249);
      END_STATE();
    case 20:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '<') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(32);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(292);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(20);
      if (lookahead != 0 &&
          lookahead != '[' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 21:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(331);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(23);
      END_STATE();
    case 22:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(159);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(22);
      END_STATE();
    case 23:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(23);
      END_STATE();
    case 24:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(31);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(24);
      END_STATE();
    case 25:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(23);
      if (lookahead != 0 &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\'') ADVANCE(327);
      END_STATE();
    case 26:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(24);
      if (lookahead != 0 &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\'') ADVANCE(327);
      END_STATE();
    case 27:
      ADVANCE_MAP(
        '\n', 187,
        '#', 261,
        '$', 235,
        ':', 200,
        '@', 270,
        '\\', 260,
        'A', 262,
        'a', 262,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(22);
      if (lookahead != 0) ADVANCE(264);
      END_STATE();
    case 28:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(230);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(229);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(331);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(23);
      if (lookahead != 0) ADVANCE(232);
      END_STATE();
    case 29:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(230);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(229);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(23);
      if (lookahead != 0) ADVANCE(232);
      END_STATE();
    case 30:
      if (lookahead == '\n') ADVANCE(187);
      if (lookahead == '#') ADVANCE(266);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '@') ADVANCE(270);
      if (lookahead == '\\') ADVANCE(265);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(267);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(22);
      if (lookahead != 0) ADVANCE(269);
      END_STATE();
    case 31:
      if (lookahead == '\n') ADVANCE(301);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 32:
      if (lookahead == '\n') ADVANCE(301);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(299);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '-' &&
          lookahead != '=') ADVANCE(298);
      END_STATE();
    case 33:
      if (lookahead == '\n') SKIP(39);
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(311);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(314);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(310);
      if (lookahead != 0) ADVANCE(312);
      END_STATE();
    case 34:
      if (lookahead == '\n') SKIP(56);
      if (lookahead == '#') ADVANCE(318);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(315);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(317);
      if (lookahead != 0) ADVANCE(319);
      END_STATE();
    case 35:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(179);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '.') ADVANCE(255);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(35);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 36:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(179);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(36);
      END_STATE();
    case 37:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(37);
      END_STATE();
    case 38:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(31);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(38);
      END_STATE();
    case 39:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(313);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(39);
      END_STATE();
    case 40:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(37);
      if (lookahead != 0) ADVANCE(327);
      END_STATE();
    case 41:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(38);
      if (lookahead != 0) ADVANCE(327);
      END_STATE();
    case 42:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(324);
      if (lookahead == '$') ADVANCE(236);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(36);
      if (lookahead != 0) ADVANCE(327);
      END_STATE();
    case 43:
      if (lookahead == '"') ADVANCE(305);
      if (lookahead == '#') ADVANCE(306);
      if (lookahead == '\\') ADVANCE(4);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(307);
      if (lookahead != 0) ADVANCE(308);
      END_STATE();
    case 44:
      if (lookahead == '#') ADVANCE(226);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '-') ADVANCE(72);
      if (lookahead == '<') ADVANCE(180);
      if (lookahead == '=') ADVANCE(209);
      if (lookahead == '\\') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(45);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 45:
      if (lookahead == '#') ADVANCE(226);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '-') ADVANCE(72);
      if (lookahead == '<') ADVANCE(180);
      if (lookahead == '\\') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(45);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 46:
      if (lookahead == '#') ADVANCE(226);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '<') ADVANCE(182);
      if (lookahead == '[') ADVANCE(302);
      if (lookahead == '\\') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(46);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(224);
      END_STATE();
    case 47:
      if (lookahead == '#') ADVANCE(226);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '<') ADVANCE(182);
      if (lookahead == '\\') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(47);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(224);
      END_STATE();
    case 48:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(204);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(205);
      END_STATE();
    case 49:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(272);
      END_STATE();
    case 50:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '.') ADVANCE(74);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(50);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(250);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(249);
      END_STATE();
    case 51:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead == 'm') ADVANCE(275);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(53);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(212);
      END_STATE();
    case 52:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(52);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(289);
      END_STATE();
    case 53:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(53);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(212);
      END_STATE();
    case 54:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(54);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(201);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(202);
      END_STATE();
    case 55:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '$') ADVANCE(179);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(55);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      END_STATE();
    case 56:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\'') ADVANCE(316);
      if (lookahead == '\\') ADVANCE(313);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(56);
      END_STATE();
    case 57:
      ADVANCE_MAP(
        '#', 332,
        ',', 284,
        '-', 293,
        '.', 295,
        '<', 296,
        '=', 292,
        '[', 302,
        '\\', 6,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(58);
      if (lookahead != 0) ADVANCE(297);
      END_STATE();
    case 58:
      ADVANCE_MAP(
        '#', 332,
        '-', 293,
        '.', 295,
        '<', 296,
        '[', 302,
        '\\', 6,
        ',', 292,
        '=', 292,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(58);
      if (lookahead != 0) ADVANCE(297);
      END_STATE();
    case 59:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '.') ADVANCE(295);
      if (lookahead == '<') ADVANCE(296);
      if (lookahead == '[') ADVANCE(302);
      if (lookahead == '\\') ADVANCE(6);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(292);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(59);
      if (lookahead != 0) ADVANCE(297);
      END_STATE();
    case 60:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '<') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(6);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(292);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(60);
      if (lookahead != 0 &&
          lookahead != '[' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 61:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '=') ADVANCE(209);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(245);
      END_STATE();
    case 62:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead == '{') ADVANCE(237);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(244);
      END_STATE();
    case 63:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(331);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(64);
      END_STATE();
    case 64:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      END_STATE();
    case 65:
      if (lookahead == '#') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 66:
      if (lookahead == '#') ADVANCE(230);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(229);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(331);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(64);
      if (lookahead != 0) ADVANCE(232);
      END_STATE();
    case 67:
      if (lookahead == '#') ADVANCE(266);
      if (lookahead == '$') ADVANCE(235);
      if (lookahead == '\\') ADVANCE(265);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(269);
      END_STATE();
    case 68:
      if (lookahead == '#') ADVANCE(259);
      if (lookahead == '$') ADVANCE(234);
      if (lookahead == '-') ADVANCE(72);
      if (lookahead == '\\') ADVANCE(258);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(68);
      if (lookahead != 0 &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(257);
      END_STATE();
    case 69:
      if (lookahead == '#') ADVANCE(286);
      if (lookahead == '\\') ADVANCE(285);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(288);
      END_STATE();
    case 70:
      if (lookahead == '#') ADVANCE(238);
      if (lookahead == '\\') ADVANCE(240);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(241);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(242);
      END_STATE();
    case 71:
      if (lookahead == '#') ADVANCE(280);
      if (lookahead == '\\') ADVANCE(279);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(64);
      if (lookahead != 0) ADVANCE(282);
      END_STATE();
    case 72:
      if (lookahead == '-') ADVANCE(273);
      END_STATE();
    case 73:
      if (lookahead == '.') ADVANCE(334);
      END_STATE();
    case 74:
      if (lookahead == '.') ADVANCE(73);
      END_STATE();
    case 75:
      if (lookahead == 'E') ADVANCE(215);
      END_STATE();
    case 76:
      if (lookahead == 'N') ADVANCE(75);
      END_STATE();
    case 77:
      if (lookahead == 'O') ADVANCE(76);
      END_STATE();
    case 78:
      if (lookahead == '_') ADVANCE(91);
      END_STATE();
    case 79:
      if (lookahead == 'c') ADVANCE(81);
      END_STATE();
    case 80:
      if (lookahead == 'd') ADVANCE(82);
      END_STATE();
    case 81:
      if (lookahead == 'p') ADVANCE(252);
      END_STATE();
    case 82:
      if (lookahead == 'p') ADVANCE(253);
      END_STATE();
    case 83:
      if (lookahead == 't') ADVANCE(79);
      if (lookahead == 'u') ADVANCE(80);
      END_STATE();
    case 84:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(90);
      END_STATE();
    case 85:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(114);
      END_STATE();
    case 86:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(122);
      END_STATE();
    case 87:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(125);
      END_STATE();
    case 88:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(115);
      END_STATE();
    case 89:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(169);
      END_STATE();
    case 90:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(106);
      END_STATE();
    case 91:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(171);
      END_STATE();
    case 92:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(120);
      END_STATE();
    case 93:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(112);
      END_STATE();
    case 94:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(95);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(108);
      END_STATE();
    case 95:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(195);
      END_STATE();
    case 96:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(191);
      END_STATE();
    case 97:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(210);
      END_STATE();
    case 98:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(223);
      END_STATE();
    case 99:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(116);
      END_STATE();
    case 100:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(193);
      END_STATE();
    case 101:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(198);
      END_STATE();
    case 102:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(92);
      END_STATE();
    case 103:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(86);
      END_STATE();
    case 104:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(129);
      END_STATE();
    case 105:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(153);
      END_STATE();
    case 106:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(123);
      END_STATE();
    case 107:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(155);
      END_STATE();
    case 108:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(207);
      END_STATE();
    case 109:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(139);
      END_STATE();
    case 110:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(93);
      END_STATE();
    case 111:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(104);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(145);
      END_STATE();
    case 112:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(102);
      END_STATE();
    case 113:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(109);
      END_STATE();
    case 114:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(137);
      END_STATE();
    case 115:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(140);
      END_STATE();
    case 116:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(154);
      END_STATE();
    case 117:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(138);
      END_STATE();
    case 118:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(127);
      END_STATE();
    case 119:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(128);
      END_STATE();
    case 120:
      if (lookahead == 'K' ||
          lookahead == 'k') ADVANCE(214);
      END_STATE();
    case 121:
      if (lookahead == 'K' ||
          lookahead == 'k') ADVANCE(99);
      END_STATE();
    case 122:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(164);
      END_STATE();
    case 123:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(192);
      END_STATE();
    case 124:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(216);
      END_STATE();
    case 125:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(211);
      END_STATE();
    case 126:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(170);
      END_STATE();
    case 127:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(97);
      END_STATE();
    case 128:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(98);
      END_STATE();
    case 129:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(124);
      END_STATE();
    case 130:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(188);
      END_STATE();
    case 131:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(96);
      END_STATE();
    case 132:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(96);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(148);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(144);
      END_STATE();
    case 133:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(101);
      END_STATE();
    case 134:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(166);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(150);
      END_STATE();
    case 135:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(190);
      END_STATE();
    case 136:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(89);
      END_STATE();
    case 137:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(167);
      END_STATE();
    case 138:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(165);
      END_STATE();
    case 139:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(87);
      END_STATE();
    case 140:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(107);
      END_STATE();
    case 141:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(126);
      END_STATE();
    case 142:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(130);
      END_STATE();
    case 143:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(152);
      END_STATE();
    case 144:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(161);
      END_STATE();
    case 145:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(149);
      END_STATE();
    case 146:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(163);
      END_STATE();
    case 147:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(117);
      END_STATE();
    case 148:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(172);
      END_STATE();
    case 149:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(162);
      END_STATE();
    case 150:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(146);
      END_STATE();
    case 151:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(147);
      END_STATE();
    case 152:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(121);
      END_STATE();
    case 153:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(199);
      END_STATE();
    case 154:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(206);
      END_STATE();
    case 155:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(217);
      END_STATE();
    case 156:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(173);
      END_STATE();
    case 157:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(142);
      END_STATE();
    case 158:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(78);
      END_STATE();
    case 159:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(189);
      END_STATE();
    case 160:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(105);
      END_STATE();
    case 161:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(158);
      END_STATE();
    case 162:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(113);
      END_STATE();
    case 163:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(100);
      END_STATE();
    case 164:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(110);
      END_STATE();
    case 165:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(197);
      END_STATE();
    case 166:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(156);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(194);
      END_STATE();
    case 167:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(88);
      END_STATE();
    case 168:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(135);
      END_STATE();
    case 169:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(118);
      END_STATE();
    case 170:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(133);
      END_STATE();
    case 171:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(119);
      END_STATE();
    case 172:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(196);
      END_STATE();
    case 173:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(151);
      END_STATE();
    case 174:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(251);
      END_STATE();
    case 175:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(309);
      END_STATE();
    case 176:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(175);
      END_STATE();
    case 177:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(176);
      END_STATE();
    case 178:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(177);
      END_STATE();
    case 179:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(333);
      END_STATE();
    case 180:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '-' &&
          lookahead != '<') ADVANCE(233);
      END_STATE();
    case 181:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(332);
      END_STATE();
    case 182:
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(227);
      END_STATE();
    case 183:
      if (eof) ADVANCE(186);
      ADVANCE_MAP(
        '"', 305,
        '#', 226,
        '$', 234,
        '\'', 316,
        ',', 303,
        '-', 293,
        '<', 257,
        '=', 224,
        '[', 302,
        '\\', 313,
        ']', 304,
        ':', 224,
        '@', 224,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(183);
      if (lookahead != 0) ADVANCE(224);
      END_STATE();
    case 184:
      if (eof) ADVANCE(186);
      ADVANCE_MAP(
        '"', 305,
        '#', 332,
        '$', 179,
        ',', 303,
        '-', 72,
        '.', 74,
        '=', 209,
        'N', 77,
        '[', 302,
        '\\', 5,
        ']', 304,
        '}', 243,
        'A', 94,
        'a', 94,
        'C', 132,
        'c', 132,
        'E', 134,
        'e', 134,
        'F', 157,
        'f', 157,
        'H', 103,
        'h', 103,
        'L', 84,
        'l', 84,
        'M', 85,
        'm', 85,
        'O', 136,
        'o', 136,
        'R', 168,
        'r', 168,
        'S', 111,
        's', 111,
        'U', 160,
        'u', 160,
        'V', 141,
        'v', 141,
        'W', 143,
        'w', 143,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(185);
      END_STATE();
    case 185:
      if (eof) ADVANCE(186);
      ADVANCE_MAP(
        '"', 305,
        '#', 332,
        '$', 179,
        ',', 303,
        '-', 72,
        '.', 74,
        'N', 77,
        '[', 302,
        '\\', 5,
        ']', 304,
        'A', 94,
        'a', 94,
        'C', 132,
        'c', 132,
        'E', 134,
        'e', 134,
        'F', 157,
        'f', 157,
        'H', 103,
        'h', 103,
        'L', 84,
        'l', 84,
        'M', 85,
        'm', 85,
        'O', 136,
        'o', 136,
        'R', 168,
        'r', 168,
        'S', 111,
        's', 111,
        'U', 160,
        'u', 160,
        'V', 141,
        'v', 141,
        'W', 143,
        'w', 143,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(185);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(187);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(aux_sym_from_instruction_token1);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(aux_sym_from_instruction_token2);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(aux_sym_run_instruction_token1);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(aux_sym_cmd_instruction_token1);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(aux_sym_label_instruction_token1);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(aux_sym_expose_instruction_token1);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(aux_sym_env_instruction_token1);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(aux_sym_add_instruction_token1);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(aux_sym_copy_instruction_token1);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(aux_sym_entrypoint_instruction_token1);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(aux_sym_volume_instruction_token1);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(aux_sym_user_instruction_token1);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(aux_sym_user_name_or_group_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(201);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(aux_sym_user_name_or_group_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(202);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(aux_sym_immediate_user_name_or_group_fragment_token1);
      if (lookahead == '-') ADVANCE(205);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(203);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(aux_sym_immediate_user_name_or_group_fragment_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(204);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(aux_sym_immediate_user_name_or_group_fragment_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(205);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(aux_sym_workdir_instruction_token1);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(aux_sym_arg_instruction_token1);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(aux_sym_arg_instruction_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(208);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(aux_sym_onbuild_instruction_token1);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(aux_sym_stopsignal_instruction_token1);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(aux_sym_stopsignal_value_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(212);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(aux_sym_stopsignal_value_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(213);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(aux_sym_healthcheck_instruction_token1);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(anon_sym_NONE);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(aux_sym_shell_instruction_token1);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token1);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(218);
      if (lookahead != 0) ADVANCE(222);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '#') ADVANCE(220);
      if (lookahead == '\\') ADVANCE(218);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(219);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(222);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '\\') ADVANCE(221);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(220);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(220);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(222);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(aux_sym_cross_build_instruction_token1);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(223);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(aux_sym_path_token1);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(aux_sym_path_token1);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(aux_sym_path_token1);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(332);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(aux_sym_path_token2);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(aux_sym_path_token2);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$') ADVANCE(232);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\\') ADVANCE(231);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(230);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(230);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$') ADVANCE(232);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(aux_sym_path_with_heredoc_token1);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(anon_sym_DOLLAR);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(anon_sym_DOLLAR2);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(anon_sym_DOLLAR2);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(333);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '\n') ADVANCE(242);
      if (lookahead == '\\') ADVANCE(239);
      if (lookahead == '}') ADVANCE(332);
      if (lookahead != 0) ADVANCE(238);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '\n') ADVANCE(242);
      if (lookahead == '}') ADVANCE(332);
      if (lookahead != 0) ADVANCE(238);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '\n') ADVANCE(242);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(240);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(242);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead == '#') ADVANCE(238);
      if (lookahead == '\\') ADVANCE(240);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(241);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(242);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(aux_sym_expansion_body_token1);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(242);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(sym_variable);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(244);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(aux_sym_spaced_env_pair_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(245);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(aux_sym_env_value_element_token1);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '"' ||
          lookahead == '$' ||
          lookahead == '\'') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(246);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(aux_sym_env_value_element_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(247);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(aux_sym_env_key_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(249);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(aux_sym_expose_port_token1);
      if (lookahead == '-') ADVANCE(174);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(250);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(aux_sym_expose_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(251);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(anon_sym_SLASHtcp);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(anon_sym_SLASHudp);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '.') ADVANCE(336);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '.') ADVANCE(254);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(332);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(264);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\\') ADVANCE(263);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == ':' ||
          lookahead == '@') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(261);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(264);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(264);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == ':' ||
          lookahead == '@') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(261);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(264);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(269);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\\') ADVANCE(268);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == '@') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(266);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(269);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(269);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == '@') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(266);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(269);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(aux_sym_image_digest_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(272);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(272);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(aux_sym_image_digest_token1);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(272);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(anon_sym_DASH_DASH);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'n') ADVANCE(276);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'o') ADVANCE(277);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 't') ADVANCE(283);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'u') ADVANCE(274);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(282);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\\') ADVANCE(281);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(280);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(280);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(282);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(anon_sym_mount);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(278);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(288);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\\') ADVANCE(287);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == ',' ||
          lookahead == '=') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(286);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == ',' ||
          lookahead == '=') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(286);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(288);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(aux_sym_image_alias_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(289);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(aux_sym_image_alias_token2);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(290);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(291);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
      if (lookahead == '-') ADVANCE(273);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '.') ADVANCE(338);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '.') ADVANCE(294);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '\n' ||
          lookahead == '\\') ADVANCE(227);
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(228);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(sym_line_continuation);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(sym_required_line_continuation);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(anon_sym_COMMA2);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead == '\n') ADVANCE(308);
      if (lookahead == '"') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead != 0) ADVANCE(306);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead == '#') ADVANCE(306);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(307);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '#' &&
          lookahead != '\\') ADVANCE(308);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(308);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(sym_json_escape_sequence);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead == '#') ADVANCE(311);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(310);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\\') ADVANCE(312);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead == '"' ||
          lookahead == '$') ADVANCE(332);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(311);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(312);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(anon_sym_BSLASH2);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(anon_sym_BSLASH2);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(329);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(anon_sym_BSLASH2);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead == '\'' ||
          lookahead == '\\') ADVANCE(330);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead == '#') ADVANCE(318);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(317);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(319);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead == '\'') ADVANCE(332);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(318);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(319);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(337);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(335);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(326);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(320);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '.') ADVANCE(321);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(326);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '"' ||
          lookahead == '$' ||
          lookahead == '\'') ADVANCE(332);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(324);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(325);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(326);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(anon_sym_BSLASH3);
      if (lookahead == '\n') ADVANCE(300);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(5);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(sym_double_quoted_escape_sequence);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(sym_single_quoted_escape_sequence);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(sym_non_newline_whitespace);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(331);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\\') ADVANCE(181);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(332);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(sym_semgrep_metavariable);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(333);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(326);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(327);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(sym_semgrep_ellipsis);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(297);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 184},
  [2] = {.lex_state = 184},
  [3] = {.lex_state = 184},
  [4] = {.lex_state = 184},
  [5] = {.lex_state = 184},
  [6] = {.lex_state = 58, .external_lex_state = 2},
  [7] = {.lex_state = 58, .external_lex_state = 2},
  [8] = {.lex_state = 10},
  [9] = {.lex_state = 41},
  [10] = {.lex_state = 42},
  [11] = {.lex_state = 12},
  [12] = {.lex_state = 11},
  [13] = {.lex_state = 11},
  [14] = {.lex_state = 59, .external_lex_state = 2},
  [15] = {.lex_state = 59, .external_lex_state = 2},
  [16] = {.lex_state = 45, .external_lex_state = 2},
  [17] = {.lex_state = 58, .external_lex_state = 2},
  [18] = {.lex_state = 40},
  [19] = {.lex_state = 40},
  [20] = {.lex_state = 45, .external_lex_state = 2},
  [21] = {.lex_state = 40},
  [22] = {.lex_state = 12},
  [23] = {.lex_state = 40},
  [24] = {.lex_state = 12},
  [25] = {.lex_state = 45, .external_lex_state = 2},
  [26] = {.lex_state = 45, .external_lex_state = 2},
  [27] = {.lex_state = 35},
  [28] = {.lex_state = 7},
  [29] = {.lex_state = 7},
  [30] = {.lex_state = 57, .external_lex_state = 2},
  [31] = {.lex_state = 57, .external_lex_state = 2},
  [32] = {.lex_state = 57, .external_lex_state = 2},
  [33] = {.lex_state = 11},
  [34] = {.lex_state = 27},
  [35] = {.lex_state = 27},
  [36] = {.lex_state = 27},
  [37] = {.lex_state = 11},
  [38] = {.lex_state = 11},
  [39] = {.lex_state = 27},
  [40] = {.lex_state = 27},
  [41] = {.lex_state = 20, .external_lex_state = 3},
  [42] = {.lex_state = 57, .external_lex_state = 2},
  [43] = {.lex_state = 10},
  [44] = {.lex_state = 10},
  [45] = {.lex_state = 11},
  [46] = {.lex_state = 11},
  [47] = {.lex_state = 11},
  [48] = {.lex_state = 20, .external_lex_state = 3},
  [49] = {.lex_state = 57, .external_lex_state = 2},
  [50] = {.lex_state = 28, .external_lex_state = 4},
  [51] = {.lex_state = 13},
  [52] = {.lex_state = 13},
  [53] = {.lex_state = 20, .external_lex_state = 3},
  [54] = {.lex_state = 20, .external_lex_state = 3},
  [55] = {.lex_state = 13},
  [56] = {.lex_state = 20, .external_lex_state = 3},
  [57] = {.lex_state = 33},
  [58] = {.lex_state = 184},
  [59] = {.lex_state = 20, .external_lex_state = 2},
  [60] = {.lex_state = 28, .external_lex_state = 4},
  [61] = {.lex_state = 28, .external_lex_state = 4},
  [62] = {.lex_state = 28, .external_lex_state = 4},
  [63] = {.lex_state = 20, .external_lex_state = 2},
  [64] = {.lex_state = 28, .external_lex_state = 4},
  [65] = {.lex_state = 13},
  [66] = {.lex_state = 30},
  [67] = {.lex_state = 58, .external_lex_state = 2},
  [68] = {.lex_state = 30},
  [69] = {.lex_state = 45, .external_lex_state = 2},
  [70] = {.lex_state = 26},
  [71] = {.lex_state = 28, .external_lex_state = 4},
  [72] = {.lex_state = 26},
  [73] = {.lex_state = 33},
  [74] = {.lex_state = 13},
  [75] = {.lex_state = 20, .external_lex_state = 3},
  [76] = {.lex_state = 33},
  [77] = {.lex_state = 20, .external_lex_state = 3},
  [78] = {.lex_state = 33},
  [79] = {.lex_state = 33},
  [80] = {.lex_state = 33},
  [81] = {.lex_state = 33},
  [82] = {.lex_state = 33},
  [83] = {.lex_state = 33},
  [84] = {.lex_state = 33},
  [85] = {.lex_state = 33},
  [86] = {.lex_state = 28, .external_lex_state = 4},
  [87] = {.lex_state = 12},
  [88] = {.lex_state = 17},
  [89] = {.lex_state = 45, .external_lex_state = 2},
  [90] = {.lex_state = 45, .external_lex_state = 2},
  [91] = {.lex_state = 28},
  [92] = {.lex_state = 28},
  [93] = {.lex_state = 28},
  [94] = {.lex_state = 48},
  [95] = {.lex_state = 45, .external_lex_state = 2},
  [96] = {.lex_state = 45, .external_lex_state = 2},
  [97] = {.lex_state = 28},
  [98] = {.lex_state = 14},
  [99] = {.lex_state = 28},
  [100] = {.lex_state = 28},
  [101] = {.lex_state = 46},
  [102] = {.lex_state = 13},
  [103] = {.lex_state = 14},
  [104] = {.lex_state = 12},
  [105] = {.lex_state = 20, .external_lex_state = 2},
  [106] = {.lex_state = 20, .external_lex_state = 2},
  [107] = {.lex_state = 20, .external_lex_state = 2},
  [108] = {.lex_state = 20, .external_lex_state = 2},
  [109] = {.lex_state = 20, .external_lex_state = 2},
  [110] = {.lex_state = 60, .external_lex_state = 2},
  [111] = {.lex_state = 68},
  [112] = {.lex_state = 25},
  [113] = {.lex_state = 28},
  [114] = {.lex_state = 60, .external_lex_state = 2},
  [115] = {.lex_state = 25},
  [116] = {.lex_state = 12},
  [117] = {.lex_state = 12},
  [118] = {.lex_state = 12},
  [119] = {.lex_state = 12},
  [120] = {.lex_state = 12},
  [121] = {.lex_state = 12},
  [122] = {.lex_state = 17},
  [123] = {.lex_state = 45, .external_lex_state = 2},
  [124] = {.lex_state = 7},
  [125] = {.lex_state = 16},
  [126] = {.lex_state = 16},
  [127] = {.lex_state = 27},
  [128] = {.lex_state = 27},
  [129] = {.lex_state = 27},
  [130] = {.lex_state = 27},
  [131] = {.lex_state = 16},
  [132] = {.lex_state = 66},
  [133] = {.lex_state = 50},
  [134] = {.lex_state = 44, .external_lex_state = 2},
  [135] = {.lex_state = 29},
  [136] = {.lex_state = 29},
  [137] = {.lex_state = 29},
  [138] = {.lex_state = 15},
  [139] = {.lex_state = 7},
  [140] = {.lex_state = 7},
  [141] = {.lex_state = 7},
  [142] = {.lex_state = 50},
  [143] = {.lex_state = 29},
  [144] = {.lex_state = 29},
  [145] = {.lex_state = 29},
  [146] = {.lex_state = 15},
  [147] = {.lex_state = 66},
  [148] = {.lex_state = 184},
  [149] = {.lex_state = 7},
  [150] = {.lex_state = 15},
  [151] = {.lex_state = 66},
  [152] = {.lex_state = 10},
  [153] = {.lex_state = 10},
  [154] = {.lex_state = 29},
  [155] = {.lex_state = 17},
  [156] = {.lex_state = 7},
  [157] = {.lex_state = 15},
  [158] = {.lex_state = 27},
  [159] = {.lex_state = 15},
  [160] = {.lex_state = 27},
  [161] = {.lex_state = 16},
  [162] = {.lex_state = 10},
  [163] = {.lex_state = 10},
  [164] = {.lex_state = 17},
  [165] = {.lex_state = 10},
  [166] = {.lex_state = 10},
  [167] = {.lex_state = 16},
  [168] = {.lex_state = 184},
  [169] = {.lex_state = 66},
  [170] = {.lex_state = 184},
  [171] = {.lex_state = 19},
  [172] = {.lex_state = 66},
  [173] = {.lex_state = 19},
  [174] = {.lex_state = 66},
  [175] = {.lex_state = 66},
  [176] = {.lex_state = 7},
  [177] = {.lex_state = 47},
  [178] = {.lex_state = 34},
  [179] = {.lex_state = 33},
  [180] = {.lex_state = 184},
  [181] = {.lex_state = 21, .external_lex_state = 4},
  [182] = {.lex_state = 47},
  [183] = {.lex_state = 45, .external_lex_state = 2},
  [184] = {.lex_state = 28, .external_lex_state = 4},
  [185] = {.lex_state = 26},
  [186] = {.lex_state = 26},
  [187] = {.lex_state = 34},
  [188] = {.lex_state = 34},
  [189] = {.lex_state = 21, .external_lex_state = 4},
  [190] = {.lex_state = 30},
  [191] = {.lex_state = 21, .external_lex_state = 4},
  [192] = {.lex_state = 33},
  [193] = {.lex_state = 28, .external_lex_state = 4},
  [194] = {.lex_state = 30},
  [195] = {.lex_state = 30},
  [196] = {.lex_state = 33},
  [197] = {.lex_state = 28, .external_lex_state = 4},
  [198] = {.lex_state = 184},
  [199] = {.lex_state = 68},
  [200] = {.lex_state = 33},
  [201] = {.lex_state = 30},
  [202] = {.lex_state = 30},
  [203] = {.lex_state = 67},
  [204] = {.lex_state = 26},
  [205] = {.lex_state = 26},
  [206] = {.lex_state = 28, .external_lex_state = 4},
  [207] = {.lex_state = 28, .external_lex_state = 4},
  [208] = {.lex_state = 49},
  [209] = {.lex_state = 21, .external_lex_state = 4},
  [210] = {.lex_state = 26},
  [211] = {.lex_state = 26},
  [212] = {.lex_state = 34},
  [213] = {.lex_state = 34},
  [214] = {.lex_state = 34},
  [215] = {.lex_state = 34},
  [216] = {.lex_state = 34},
  [217] = {.lex_state = 33},
  [218] = {.lex_state = 34},
  [219] = {.lex_state = 34},
  [220] = {.lex_state = 34},
  [221] = {.lex_state = 28, .external_lex_state = 4},
  [222] = {.lex_state = 25},
  [223] = {.lex_state = 7, .external_lex_state = 4},
  [224] = {.lex_state = 45, .external_lex_state = 2},
  [225] = {.lex_state = 7, .external_lex_state = 4},
  [226] = {.lex_state = 20, .external_lex_state = 4},
  [227] = {.lex_state = 14},
  [228] = {.lex_state = 14},
  [229] = {.lex_state = 17},
  [230] = {.lex_state = 7, .external_lex_state = 4},
  [231] = {.lex_state = 20, .external_lex_state = 4},
  [232] = {.lex_state = 7, .external_lex_state = 4},
  [233] = {.lex_state = 28},
  [234] = {.lex_state = 25},
  [235] = {.lex_state = 25},
  [236] = {.lex_state = 28},
  [237] = {.lex_state = 14},
  [238] = {.lex_state = 54},
  [239] = {.lex_state = 52},
  [240] = {.lex_state = 14},
  [241] = {.lex_state = 28},
  [242] = {.lex_state = 7, .external_lex_state = 4},
  [243] = {.lex_state = 28},
  [244] = {.lex_state = 34},
  [245] = {.lex_state = 28},
  [246] = {.lex_state = 7, .external_lex_state = 4},
  [247] = {.lex_state = 25},
  [248] = {.lex_state = 25},
  [249] = {.lex_state = 25},
  [250] = {.lex_state = 43},
  [251] = {.lex_state = 28},
  [252] = {.lex_state = 13},
  [253] = {.lex_state = 13},
  [254] = {.lex_state = 7, .external_lex_state = 4},
  [255] = {.lex_state = 14},
  [256] = {.lex_state = 17},
  [257] = {.lex_state = 13},
  [258] = {.lex_state = 17},
  [259] = {.lex_state = 13},
  [260] = {.lex_state = 17},
  [261] = {.lex_state = 20, .external_lex_state = 4},
  [262] = {.lex_state = 17},
  [263] = {.lex_state = 43},
  [264] = {.lex_state = 13},
  [265] = {.lex_state = 13},
  [266] = {.lex_state = 51},
  [267] = {.lex_state = 52},
  [268] = {.lex_state = 7, .external_lex_state = 4},
  [269] = {.lex_state = 17},
  [270] = {.lex_state = 13},
  [271] = {.lex_state = 43},
  [272] = {.lex_state = 17},
  [273] = {.lex_state = 7, .external_lex_state = 4},
  [274] = {.lex_state = 62},
  [275] = {.lex_state = 20},
  [276] = {.lex_state = 21},
  [277] = {.lex_state = 43},
  [278] = {.lex_state = 184},
  [279] = {.lex_state = 20},
  [280] = {.lex_state = 184, .external_lex_state = 5},
  [281] = {.lex_state = 20, .external_lex_state = 4},
  [282] = {.lex_state = 66},
  [283] = {.lex_state = 66},
  [284] = {.lex_state = 66},
  [285] = {.lex_state = 19},
  [286] = {.lex_state = 19},
  [287] = {.lex_state = 29},
  [288] = {.lex_state = 66},
  [289] = {.lex_state = 19},
  [290] = {.lex_state = 19},
  [291] = {.lex_state = 66},
  [292] = {.lex_state = 19},
  [293] = {.lex_state = 20},
  [294] = {.lex_state = 20},
  [295] = {.lex_state = 184},
  [296] = {.lex_state = 66},
  [297] = {.lex_state = 21},
  [298] = {.lex_state = 62},
  [299] = {.lex_state = 29},
  [300] = {.lex_state = 29},
  [301] = {.lex_state = 29},
  [302] = {.lex_state = 29},
  [303] = {.lex_state = 29},
  [304] = {.lex_state = 15},
  [305] = {.lex_state = 15},
  [306] = {.lex_state = 15},
  [307] = {.lex_state = 15},
  [308] = {.lex_state = 15},
  [309] = {.lex_state = 16},
  [310] = {.lex_state = 19},
  [311] = {.lex_state = 16},
  [312] = {.lex_state = 62},
  [313] = {.lex_state = 62},
  [314] = {.lex_state = 16},
  [315] = {.lex_state = 184},
  [316] = {.lex_state = 184, .external_lex_state = 5},
  [317] = {.lex_state = 20},
  [318] = {.lex_state = 20},
  [319] = {.lex_state = 21},
  [320] = {.lex_state = 16},
  [321] = {.lex_state = 16},
  [322] = {.lex_state = 62},
  [323] = {.lex_state = 15},
  [324] = {.lex_state = 184},
  [325] = {.lex_state = 184},
  [326] = {.lex_state = 62},
  [327] = {.lex_state = 62},
  [328] = {.lex_state = 20},
  [329] = {.lex_state = 21, .external_lex_state = 4},
  [330] = {.lex_state = 62},
  [331] = {.lex_state = 184},
  [332] = {.lex_state = 62},
  [333] = {.lex_state = 62},
  [334] = {.lex_state = 184, .external_lex_state = 5},
  [335] = {.lex_state = 62},
  [336] = {.lex_state = 62},
  [337] = {.lex_state = 62},
  [338] = {.lex_state = 62},
  [339] = {.lex_state = 62},
  [340] = {.lex_state = 62},
  [341] = {.lex_state = 62},
  [342] = {.lex_state = 62},
  [343] = {.lex_state = 62},
  [344] = {.lex_state = 62},
  [345] = {.lex_state = 62},
  [346] = {.lex_state = 62},
  [347] = {.lex_state = 62},
  [348] = {.lex_state = 62},
  [349] = {.lex_state = 62},
  [350] = {.lex_state = 16},
  [351] = {.lex_state = 7},
  [352] = {.lex_state = 7, .external_lex_state = 4},
  [353] = {.lex_state = 17},
  [354] = {.lex_state = 20},
  [355] = {.lex_state = 20},
  [356] = {.lex_state = 68},
  [357] = {.lex_state = 13},
  [358] = {.lex_state = 61},
  [359] = {.lex_state = 55},
  [360] = {.lex_state = 7, .external_lex_state = 4},
  [361] = {.lex_state = 7},
  [362] = {.lex_state = 21},
  [363] = {.lex_state = 184},
  [364] = {.lex_state = 61},
  [365] = {.lex_state = 184},
  [366] = {.lex_state = 17},
  [367] = {.lex_state = 17},
  [368] = {.lex_state = 61},
  [369] = {.lex_state = 184},
  [370] = {.lex_state = 7, .external_lex_state = 4},
  [371] = {.lex_state = 20},
  [372] = {.lex_state = 184, .external_lex_state = 5},
  [373] = {.lex_state = 7, .external_lex_state = 4},
  [374] = {.lex_state = 184},
  [375] = {.lex_state = 184},
  [376] = {.lex_state = 20},
  [377] = {.lex_state = 7, .external_lex_state = 4},
  [378] = {.lex_state = 51},
  [379] = {.lex_state = 7, .external_lex_state = 4},
  [380] = {.lex_state = 20},
  [381] = {.lex_state = 69},
  [382] = {.lex_state = 20},
  [383] = {.lex_state = 17},
  [384] = {.lex_state = 69},
  [385] = {.lex_state = 70},
  [386] = {.lex_state = 7},
  [387] = {.lex_state = 7},
  [388] = {.lex_state = 65},
  [389] = {.lex_state = 63},
  [390] = {.lex_state = 219},
  [391] = {.lex_state = 7},
  [392] = {.lex_state = 7},
  [393] = {.lex_state = 7},
  [394] = {.lex_state = 291},
  [395] = {.lex_state = 7},
  [396] = {.lex_state = 219},
  [397] = {.lex_state = 7},
  [398] = {.lex_state = 7},
  [399] = {.lex_state = 184},
  [400] = {.lex_state = 7},
  [401] = {.lex_state = 184},
  [402] = {.lex_state = 71},
  [403] = {.lex_state = 7},
  [404] = {.lex_state = 184},
  [405] = {.lex_state = 70},
  [406] = {.lex_state = 184},
  [407] = {.lex_state = 7},
  [408] = {.lex_state = 184},
  [409] = {.lex_state = 7},
  [410] = {.lex_state = 184},
  [411] = {.lex_state = 71},
  [412] = {.lex_state = 7},
  [413] = {.lex_state = 184},
  [414] = {.lex_state = 7},
  [415] = {.lex_state = 184},
  [416] = {.lex_state = 7},
  [417] = {.lex_state = 184},
  [418] = {.lex_state = 184},
  [419] = {.lex_state = 71},
  [420] = {.lex_state = 184},
  [421] = {.lex_state = 291},
  [422] = {.lex_state = 71},
  [423] = {.lex_state = 7},
  [424] = {.lex_state = 7},
  [425] = {.lex_state = 184},
  [426] = {.lex_state = 184},
  [427] = {.lex_state = 184},
  [428] = {.lex_state = 7},
  [429] = {.lex_state = 184},
  [430] = {.lex_state = 7},
  [431] = {.lex_state = 7},
  [432] = {.lex_state = 184},
  [433] = {.lex_state = 7},
  [434] = {.lex_state = 63},
  [435] = {.lex_state = 184},
  [436] = {.lex_state = 7},
  [437] = {.lex_state = 7},
  [438] = {.lex_state = 184},
  [439] = {.lex_state = 184},
  [440] = {.lex_state = 184},
  [441] = {.lex_state = 184},
  [442] = {.lex_state = 184},
  [443] = {.lex_state = 184},
  [444] = {.lex_state = 7},
  [445] = {.lex_state = 184},
  [446] = {.lex_state = 65},
  [447] = {.lex_state = 184},
  [448] = {.lex_state = 69},
  [449] = {.lex_state = 184},
  [450] = {.lex_state = 7},
  [451] = {.lex_state = 184},
  [452] = {.lex_state = 184},
  [453] = {.lex_state = 184},
  [454] = {.lex_state = 70},
  [455] = {.lex_state = 184},
  [456] = {.lex_state = 70},
  [457] = {.lex_state = 184},
  [458] = {.lex_state = 70},
  [459] = {.lex_state = 70},
  [460] = {.lex_state = 70},
  [461] = {.lex_state = 70},
  [462] = {.lex_state = 70},
  [463] = {.lex_state = 7},
  [464] = {.lex_state = 70},
  [465] = {.lex_state = 70},
  [466] = {.lex_state = 70},
  [467] = {.lex_state = 70},
  [468] = {.lex_state = 70},
  [469] = {.lex_state = 70},
  [470] = {.lex_state = 70},
  [471] = {.lex_state = 70},
  [472] = {.lex_state = 65},
  [473] = {.lex_state = 7},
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
    [anon_sym_BSLASH2] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [sym_comment] = ACTIONS(5),
    [sym_heredoc_marker] = ACTIONS(1),
    [sym_heredoc_line] = ACTIONS(1),
    [sym_heredoc_end] = ACTIONS(1),
    [sym_heredoc_nl] = ACTIONS(1),
    [sym_error_sentinel] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(404),
    [sym_instruction] = STATE(403),
    [sym_from_instruction] = STATE(387),
    [sym_run_instruction] = STATE(387),
    [sym_cmd_instruction] = STATE(387),
    [sym_label_instruction] = STATE(387),
    [sym_expose_instruction] = STATE(387),
    [sym_env_instruction] = STATE(387),
    [sym_add_instruction] = STATE(387),
    [sym_copy_instruction] = STATE(387),
    [sym_entrypoint_instruction] = STATE(387),
    [sym_volume_instruction] = STATE(387),
    [sym_user_instruction] = STATE(387),
    [sym_workdir_instruction] = STATE(387),
    [sym_arg_instruction] = STATE(387),
    [sym_onbuild_instruction] = STATE(387),
    [sym_stopsignal_instruction] = STATE(387),
    [sym_healthcheck_instruction] = STATE(387),
    [sym_shell_instruction] = STATE(387),
    [sym_maintainer_instruction] = STATE(387),
    [sym_cross_build_instruction] = STATE(387),
    [aux_sym_source_file_repeat1] = STATE(3),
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
    ACTIONS(49), 1,
      ts_builtin_sym_end,
    ACTIONS(51), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(54), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(57), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(60), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(63), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(66), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(69), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(72), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(75), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(78), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(81), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(84), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(87), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(90), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(93), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(96), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(99), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(102), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(105), 1,
      aux_sym_cross_build_instruction_token1,
    STATE(2), 1,
      aux_sym_source_file_repeat1,
    STATE(403), 1,
      sym_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(108), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
    STATE(387), 19,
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
    ACTIONS(111), 1,
      ts_builtin_sym_end,
    STATE(2), 1,
      aux_sym_source_file_repeat1,
    STATE(403), 1,
      sym_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(47), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
    STATE(387), 19,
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
    STATE(444), 1,
      sym_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(47), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
    STATE(387), 19,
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
    ACTIONS(49), 22,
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
    STATE(48), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(261), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(232), 2,
      sym_shell_command,
      sym_json_string_array,
    STATE(17), 3,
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
    STATE(48), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(261), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(268), 2,
      sym_shell_command,
      sym_json_string_array,
    STATE(6), 3,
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
      anon_sym_BSLASH3,
    STATE(162), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(133), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
    STATE(43), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(292), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [438] = 12,
    ACTIONS(143), 1,
      anon_sym_DOLLAR2,
    ACTIONS(145), 1,
      sym_required_line_continuation,
    ACTIONS(147), 1,
      anon_sym_DQUOTE,
    ACTIONS(149), 1,
      anon_sym_SQUOTE,
    ACTIONS(151), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(153), 1,
      anon_sym_BSLASH3,
    STATE(204), 1,
      sym_imm_expansion,
    STATE(294), 1,
      aux_sym_env_continuation_value_repeat1,
    STATE(393), 1,
      sym_env_continuation_value,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(70), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(293), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [479] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(155), 1,
      anon_sym_DOLLAR2,
    ACTIONS(157), 1,
      anon_sym_DQUOTE,
    ACTIONS(159), 1,
      anon_sym_SQUOTE,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH3,
    ACTIONS(165), 1,
      sym_semgrep_metavariable,
    STATE(234), 1,
      sym_imm_expansion,
    STATE(112), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(423), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [516] = 10,
    ACTIONS(167), 1,
      anon_sym_LF,
    ACTIONS(169), 1,
      anon_sym_DOLLAR,
    ACTIONS(171), 1,
      aux_sym_env_value_element_token1,
    ACTIONS(173), 1,
      anon_sym_BSLASH,
    ACTIONS(175), 1,
      sym_required_line_continuation,
    ACTIONS(177), 1,
      anon_sym_DQUOTE,
    ACTIONS(179), 1,
      anon_sym_SQUOTE,
    STATE(376), 1,
      sym_env_value_element,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(22), 4,
      sym_expansion,
      sym_double_quoted_string,
      sym_single_quoted_string,
      aux_sym_env_value_element_repeat1,
  [551] = 8,
    ACTIONS(181), 1,
      anon_sym_LF,
    ACTIONS(183), 1,
      anon_sym_DOLLAR2,
    ACTIONS(187), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(189), 1,
      anon_sym_BSLASH3,
    STATE(33), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(13), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    ACTIONS(185), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [582] = 8,
    ACTIONS(191), 1,
      anon_sym_LF,
    ACTIONS(193), 1,
      anon_sym_DOLLAR2,
    ACTIONS(198), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(201), 1,
      anon_sym_BSLASH3,
    STATE(33), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(13), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    ACTIONS(196), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [613] = 11,
    ACTIONS(204), 1,
      aux_sym_path_token2,
    ACTIONS(206), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(208), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(210), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(212), 1,
      anon_sym_LBRACK,
    ACTIONS(214), 1,
      sym_semgrep_ellipsis,
    ACTIONS(216), 1,
      sym_heredoc_marker,
    STATE(59), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(328), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(414), 2,
      sym_shell_command,
      sym_json_string_array,
  [649] = 11,
    ACTIONS(204), 1,
      aux_sym_path_token2,
    ACTIONS(206), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(208), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(210), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(212), 1,
      anon_sym_LBRACK,
    ACTIONS(214), 1,
      sym_semgrep_ellipsis,
    ACTIONS(216), 1,
      sym_heredoc_marker,
    STATE(59), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(328), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(433), 2,
      sym_shell_command,
      sym_json_string_array,
  [685] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(218), 1,
      aux_sym_path_token1,
    ACTIONS(220), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(222), 1,
      anon_sym_DOLLAR,
    ACTIONS(224), 1,
      anon_sym_DASH_DASH,
    ACTIONS(226), 1,
      sym_heredoc_marker,
    STATE(95), 1,
      aux_sym_add_instruction_repeat2,
    STATE(169), 1,
      sym_expansion,
    STATE(389), 1,
      sym_path_with_heredoc,
    STATE(25), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [721] = 5,
    ACTIONS(230), 1,
      anon_sym_DASH_DASH,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(233), 2,
      sym_heredoc_marker,
      anon_sym_LBRACK,
    STATE(17), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
    ACTIONS(228), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [745] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(157), 1,
      anon_sym_DQUOTE,
    ACTIONS(159), 1,
      anon_sym_SQUOTE,
    ACTIONS(187), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(189), 1,
      anon_sym_BSLASH3,
    ACTIONS(235), 1,
      anon_sym_DOLLAR2,
    STATE(33), 1,
      sym_imm_expansion,
    STATE(12), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(139), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [779] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(157), 1,
      anon_sym_DQUOTE,
    ACTIONS(159), 1,
      anon_sym_SQUOTE,
    ACTIONS(187), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(189), 1,
      anon_sym_BSLASH3,
    ACTIONS(235), 1,
      anon_sym_DOLLAR2,
    STATE(33), 1,
      sym_imm_expansion,
    STATE(12), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(149), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [813] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(218), 1,
      aux_sym_path_token1,
    ACTIONS(220), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(222), 1,
      anon_sym_DOLLAR,
    ACTIONS(224), 1,
      anon_sym_DASH_DASH,
    ACTIONS(226), 1,
      sym_heredoc_marker,
    STATE(96), 1,
      aux_sym_add_instruction_repeat2,
    STATE(169), 1,
      sym_expansion,
    STATE(389), 1,
      sym_path_with_heredoc,
    STATE(26), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [849] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(157), 1,
      anon_sym_DQUOTE,
    ACTIONS(159), 1,
      anon_sym_SQUOTE,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH3,
    ACTIONS(237), 1,
      anon_sym_DOLLAR2,
    STATE(234), 1,
      sym_imm_expansion,
    STATE(112), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(431), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [883] = 9,
    ACTIONS(169), 1,
      anon_sym_DOLLAR,
    ACTIONS(171), 1,
      aux_sym_env_value_element_token1,
    ACTIONS(177), 1,
      anon_sym_DQUOTE,
    ACTIONS(179), 1,
      anon_sym_SQUOTE,
    ACTIONS(239), 1,
      anon_sym_LF,
    ACTIONS(241), 1,
      anon_sym_BSLASH,
    ACTIONS(243), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(24), 4,
      sym_expansion,
      sym_double_quoted_string,
      sym_single_quoted_string,
      aux_sym_env_value_element_repeat1,
  [915] = 10,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(157), 1,
      anon_sym_DQUOTE,
    ACTIONS(159), 1,
      anon_sym_SQUOTE,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH3,
    ACTIONS(237), 1,
      anon_sym_DOLLAR2,
    STATE(234), 1,
      sym_imm_expansion,
    STATE(112), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(473), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [949] = 9,
    ACTIONS(245), 1,
      anon_sym_LF,
    ACTIONS(247), 1,
      anon_sym_DOLLAR,
    ACTIONS(250), 1,
      aux_sym_env_value_element_token1,
    ACTIONS(253), 1,
      anon_sym_BSLASH,
    ACTIONS(256), 1,
      sym_required_line_continuation,
    ACTIONS(258), 1,
      anon_sym_DQUOTE,
    ACTIONS(261), 1,
      anon_sym_SQUOTE,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(24), 4,
      sym_expansion,
      sym_double_quoted_string,
      sym_single_quoted_string,
      aux_sym_env_value_element_repeat1,
  [981] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(218), 1,
      aux_sym_path_token1,
    ACTIONS(220), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(222), 1,
      anon_sym_DOLLAR,
    ACTIONS(224), 1,
      anon_sym_DASH_DASH,
    ACTIONS(226), 1,
      sym_heredoc_marker,
    STATE(89), 1,
      aux_sym_add_instruction_repeat2,
    STATE(169), 1,
      sym_expansion,
    STATE(389), 1,
      sym_path_with_heredoc,
    STATE(69), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [1017] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(218), 1,
      aux_sym_path_token1,
    ACTIONS(220), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(222), 1,
      anon_sym_DOLLAR,
    ACTIONS(224), 1,
      anon_sym_DASH_DASH,
    ACTIONS(226), 1,
      sym_heredoc_marker,
    STATE(90), 1,
      aux_sym_add_instruction_repeat2,
    STATE(169), 1,
      sym_expansion,
    STATE(389), 1,
      sym_path_with_heredoc,
    STATE(69), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [1053] = 9,
    ACTIONS(264), 1,
      aux_sym_label_pair_token1,
    ACTIONS(266), 1,
      anon_sym_DQUOTE,
    ACTIONS(268), 1,
      anon_sym_SQUOTE,
    ACTIONS(270), 1,
      sym_semgrep_metavariable,
    ACTIONS(272), 1,
      sym_semgrep_ellipsis,
    STATE(424), 1,
      sym_spaced_label_pair,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(29), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(420), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1084] = 9,
    ACTIONS(274), 1,
      anon_sym_LF,
    ACTIONS(276), 1,
      aux_sym_label_pair_token1,
    ACTIONS(279), 1,
      anon_sym_DQUOTE,
    ACTIONS(282), 1,
      anon_sym_SQUOTE,
    ACTIONS(285), 1,
      sym_semgrep_metavariable,
    ACTIONS(288), 1,
      sym_semgrep_ellipsis,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(28), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(420), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1115] = 9,
    ACTIONS(272), 1,
      sym_semgrep_ellipsis,
    ACTIONS(291), 1,
      anon_sym_LF,
    ACTIONS(293), 1,
      aux_sym_label_pair_token1,
    ACTIONS(295), 1,
      anon_sym_DQUOTE,
    ACTIONS(297), 1,
      anon_sym_SQUOTE,
    ACTIONS(299), 1,
      sym_semgrep_metavariable,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(28), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(420), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1146] = 5,
    ACTIONS(305), 1,
      anon_sym_COMMA,
    STATE(31), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(303), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(301), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1169] = 5,
    ACTIONS(305), 1,
      anon_sym_COMMA,
    STATE(32), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(309), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(307), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1192] = 5,
    ACTIONS(315), 1,
      anon_sym_COMMA,
    STATE(32), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(313), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(311), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1215] = 3,
    ACTIONS(318), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(320), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1233] = 7,
    ACTIONS(324), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(326), 1,
      anon_sym_DOLLAR2,
    ACTIONS(328), 1,
      aux_sym_image_name_token2,
    STATE(130), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(39), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(322), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1259] = 7,
    ACTIONS(326), 1,
      anon_sym_DOLLAR2,
    ACTIONS(328), 1,
      aux_sym_image_name_token2,
    ACTIONS(332), 1,
      aux_sym_from_instruction_token2,
    STATE(130), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(40), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(330), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1285] = 7,
    ACTIONS(336), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(338), 1,
      anon_sym_DOLLAR2,
    ACTIONS(341), 1,
      aux_sym_image_name_token2,
    STATE(130), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(36), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(334), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1311] = 3,
    ACTIONS(344), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(346), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1329] = 3,
    ACTIONS(348), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(350), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1347] = 7,
    ACTIONS(326), 1,
      anon_sym_DOLLAR2,
    ACTIONS(328), 1,
      aux_sym_image_name_token2,
    ACTIONS(354), 1,
      aux_sym_from_instruction_token2,
    STATE(130), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(36), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(352), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1373] = 7,
    ACTIONS(326), 1,
      anon_sym_DOLLAR2,
    ACTIONS(328), 1,
      aux_sym_image_name_token2,
    ACTIONS(358), 1,
      aux_sym_from_instruction_token2,
    STATE(130), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(36), 2,
      sym_immediate_expansion,
      aux_sym_image_name_repeat1,
    ACTIONS(356), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
  [1399] = 9,
    ACTIONS(362), 1,
      aux_sym_path_token2,
    ACTIONS(365), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(368), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(371), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(374), 1,
      sym_required_line_continuation,
    ACTIONS(376), 1,
      sym_heredoc_marker,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(360), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [1429] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(381), 4,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_COMMA,
      anon_sym_LBRACK,
    ACTIONS(379), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1447] = 8,
    ACTIONS(131), 1,
      anon_sym_DOLLAR2,
    ACTIONS(139), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(141), 1,
      anon_sym_BSLASH3,
    ACTIONS(181), 1,
      anon_sym_LF,
    STATE(162), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(185), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
    STATE(44), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [1475] = 8,
    ACTIONS(191), 1,
      anon_sym_LF,
    ACTIONS(383), 1,
      anon_sym_DOLLAR2,
    ACTIONS(386), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(389), 1,
      anon_sym_BSLASH3,
    STATE(162), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(196), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
    STATE(44), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [1503] = 3,
    ACTIONS(392), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(394), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1521] = 3,
    ACTIONS(396), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(398), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1539] = 3,
    ACTIONS(400), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(402), 8,
      anon_sym_DOLLAR2,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [1557] = 9,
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
    ACTIONS(406), 1,
      sym_required_line_continuation,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(404), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [1587] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(410), 4,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_COMMA,
      anon_sym_LBRACK,
    ACTIONS(408), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [1605] = 7,
    ACTIONS(412), 1,
      anon_sym_LF,
    ACTIONS(414), 1,
      aux_sym_path_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(418), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(71), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1630] = 7,
    ACTIONS(422), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(424), 1,
      anon_sym_DOLLAR2,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(420), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(65), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1655] = 7,
    ACTIONS(422), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(424), 1,
      anon_sym_DOLLAR2,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(426), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(74), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1680] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(428), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(430), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1697] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(432), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(434), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1714] = 7,
    ACTIONS(422), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(424), 1,
      anon_sym_DOLLAR2,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(436), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(51), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1739] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(438), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(440), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1756] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(444), 1,
      anon_sym_DQUOTE,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(448), 1,
      anon_sym_BSLASH2,
    ACTIONS(450), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(82), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1783] = 7,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(454), 1,
      anon_sym_DASH_DASH,
    ACTIONS(456), 1,
      sym_semgrep_ellipsis,
    STATE(416), 1,
      sym_cmd_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(452), 2,
      anon_sym_NONE,
      sym_semgrep_metavariable,
    STATE(170), 2,
      sym_param,
      aux_sym_healthcheck_instruction_repeat1,
  [1808] = 9,
    ACTIONS(204), 1,
      aux_sym_path_token2,
    ACTIONS(208), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(210), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(216), 1,
      sym_heredoc_marker,
    ACTIONS(404), 1,
      anon_sym_LF,
    ACTIONS(406), 1,
      sym_required_line_continuation,
    ACTIONS(458), 1,
      aux_sym_shell_fragment_token2,
    STATE(63), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [1837] = 7,
    ACTIONS(414), 1,
      aux_sym_path_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(460), 1,
      anon_sym_LF,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(462), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(64), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1862] = 7,
    ACTIONS(414), 1,
      aux_sym_path_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(464), 1,
      anon_sym_LF,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(466), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(50), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1887] = 7,
    ACTIONS(414), 1,
      aux_sym_path_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(468), 1,
      anon_sym_LF,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(470), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(86), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1912] = 9,
    ACTIONS(360), 1,
      anon_sym_LF,
    ACTIONS(374), 1,
      sym_required_line_continuation,
    ACTIONS(472), 1,
      aux_sym_path_token2,
    ACTIONS(475), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(478), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(481), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(484), 1,
      sym_heredoc_marker,
    STATE(63), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [1941] = 7,
    ACTIONS(414), 1,
      aux_sym_path_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(487), 1,
      anon_sym_LF,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(489), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(71), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [1966] = 7,
    ACTIONS(493), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(496), 1,
      anon_sym_DOLLAR2,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(491), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(65), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [1991] = 7,
    ACTIONS(501), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(503), 1,
      anon_sym_DOLLAR2,
    ACTIONS(506), 1,
      aux_sym_image_tag_token1,
    STATE(194), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(499), 2,
      anon_sym_LF,
      anon_sym_AT,
    STATE(66), 2,
      sym_immediate_expansion,
      aux_sym_image_tag_repeat1,
  [2016] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(511), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(509), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_semgrep_ellipsis,
  [2033] = 7,
    ACTIONS(515), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(517), 1,
      anon_sym_DOLLAR2,
    ACTIONS(519), 1,
      aux_sym_image_tag_token1,
    STATE(194), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(513), 2,
      anon_sym_LF,
      anon_sym_AT,
    STATE(66), 2,
      sym_immediate_expansion,
      aux_sym_image_tag_repeat1,
  [2058] = 6,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(521), 1,
      aux_sym_path_token1,
    ACTIONS(525), 1,
      anon_sym_DASH_DASH,
    ACTIONS(523), 3,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
    STATE(69), 3,
      sym_param,
      sym_flag_param,
      aux_sym_add_instruction_repeat1,
  [2081] = 8,
    ACTIONS(143), 1,
      anon_sym_DOLLAR2,
    ACTIONS(151), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(153), 1,
      anon_sym_BSLASH3,
    ACTIONS(181), 1,
      anon_sym_LF,
    ACTIONS(185), 1,
      sym_required_line_continuation,
    STATE(204), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(72), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [2108] = 7,
    ACTIONS(528), 1,
      anon_sym_LF,
    ACTIONS(530), 1,
      aux_sym_path_token3,
    ACTIONS(533), 1,
      anon_sym_DOLLAR2,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(536), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(71), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2133] = 8,
    ACTIONS(191), 1,
      anon_sym_LF,
    ACTIONS(196), 1,
      sym_required_line_continuation,
    ACTIONS(538), 1,
      anon_sym_DOLLAR2,
    ACTIONS(541), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(544), 1,
      anon_sym_BSLASH3,
    STATE(204), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(72), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [2160] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(547), 1,
      anon_sym_DQUOTE,
    ACTIONS(549), 1,
      anon_sym_BSLASH2,
    ACTIONS(551), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2187] = 7,
    ACTIONS(422), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(424), 1,
      anon_sym_DOLLAR2,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(553), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(65), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [2212] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(555), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(557), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2229] = 8,
    ACTIONS(559), 1,
      anon_sym_DOLLAR2,
    ACTIONS(562), 1,
      anon_sym_DQUOTE,
    ACTIONS(564), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(567), 1,
      anon_sym_BSLASH2,
    ACTIONS(570), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2256] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(573), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(575), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2273] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(577), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      anon_sym_BSLASH2,
    ACTIONS(581), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(79), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2300] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(549), 1,
      anon_sym_BSLASH2,
    ACTIONS(551), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(583), 1,
      anon_sym_DQUOTE,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2327] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(585), 1,
      anon_sym_DQUOTE,
    ACTIONS(587), 1,
      anon_sym_BSLASH2,
    ACTIONS(589), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(81), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2354] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(549), 1,
      anon_sym_BSLASH2,
    ACTIONS(551), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(591), 1,
      anon_sym_DQUOTE,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2381] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(549), 1,
      anon_sym_BSLASH2,
    ACTIONS(551), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(593), 1,
      anon_sym_DQUOTE,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2408] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(595), 1,
      anon_sym_DQUOTE,
    ACTIONS(597), 1,
      anon_sym_BSLASH2,
    ACTIONS(599), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(84), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2435] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(549), 1,
      anon_sym_BSLASH2,
    ACTIONS(551), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(601), 1,
      anon_sym_DQUOTE,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2462] = 8,
    ACTIONS(442), 1,
      anon_sym_DOLLAR2,
    ACTIONS(446), 1,
      aux_sym_double_quoted_string_token1,
    ACTIONS(603), 1,
      anon_sym_DQUOTE,
    ACTIONS(605), 1,
      anon_sym_BSLASH2,
    ACTIONS(607), 1,
      sym_double_quoted_escape_sequence,
    STATE(217), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(73), 2,
      sym_immediate_expansion,
      aux_sym_double_quoted_string_repeat1,
  [2489] = 7,
    ACTIONS(414), 1,
      aux_sym_path_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(609), 1,
      anon_sym_LF,
    STATE(206), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(611), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
    STATE(71), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2514] = 3,
    ACTIONS(396), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(398), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [2530] = 6,
    ACTIONS(613), 1,
      anon_sym_LF,
    ACTIONS(615), 1,
      anon_sym_DOLLAR,
    ACTIONS(618), 1,
      aux_sym_expose_port_token1,
    ACTIONS(621), 1,
      sym_semgrep_ellipsis,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(88), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [2552] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(624), 1,
      aux_sym_path_token1,
    ACTIONS(626), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(628), 1,
      anon_sym_DOLLAR,
    ACTIONS(630), 1,
      sym_heredoc_marker,
    STATE(62), 1,
      sym_expansion,
    STATE(123), 1,
      aux_sym_add_instruction_repeat2,
    STATE(191), 1,
      sym_path_with_heredoc,
  [2580] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(624), 1,
      aux_sym_path_token1,
    ACTIONS(626), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(628), 1,
      anon_sym_DOLLAR,
    ACTIONS(630), 1,
      sym_heredoc_marker,
    STATE(62), 1,
      sym_expansion,
    STATE(123), 1,
      aux_sym_add_instruction_repeat2,
    STATE(209), 1,
      sym_path_with_heredoc,
  [2608] = 7,
    ACTIONS(632), 1,
      anon_sym_LF,
    ACTIONS(634), 1,
      aux_sym_path_token3,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(638), 1,
      sym_non_newline_whitespace,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(113), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2632] = 7,
    ACTIONS(634), 1,
      aux_sym_path_token3,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(640), 1,
      anon_sym_LF,
    ACTIONS(642), 1,
      sym_non_newline_whitespace,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(113), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2656] = 7,
    ACTIONS(634), 1,
      aux_sym_path_token3,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(644), 1,
      anon_sym_LF,
    ACTIONS(646), 1,
      sym_non_newline_whitespace,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(113), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2680] = 7,
    ACTIONS(422), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(424), 1,
      anon_sym_DOLLAR2,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    STATE(428), 1,
      sym_immediate_user_name_or_group,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(102), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [2704] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(624), 1,
      aux_sym_path_token1,
    ACTIONS(626), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(628), 1,
      anon_sym_DOLLAR,
    ACTIONS(630), 1,
      sym_heredoc_marker,
    STATE(62), 1,
      sym_expansion,
    STATE(123), 1,
      aux_sym_add_instruction_repeat2,
    STATE(181), 1,
      sym_path_with_heredoc,
  [2732] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(624), 1,
      aux_sym_path_token1,
    ACTIONS(626), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(628), 1,
      anon_sym_DOLLAR,
    ACTIONS(630), 1,
      sym_heredoc_marker,
    STATE(62), 1,
      sym_expansion,
    STATE(123), 1,
      aux_sym_add_instruction_repeat2,
    STATE(189), 1,
      sym_path_with_heredoc,
  [2760] = 7,
    ACTIONS(634), 1,
      aux_sym_path_token3,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(648), 1,
      anon_sym_LF,
    ACTIONS(650), 1,
      sym_non_newline_whitespace,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(91), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2784] = 7,
    ACTIONS(652), 1,
      anon_sym_LF,
    ACTIONS(654), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(656), 1,
      anon_sym_DOLLAR2,
    ACTIONS(658), 1,
      aux_sym_image_digest_token1,
    STATE(227), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(103), 2,
      sym_immediate_expansion,
      aux_sym_image_digest_repeat1,
  [2808] = 7,
    ACTIONS(634), 1,
      aux_sym_path_token3,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(660), 1,
      anon_sym_LF,
    ACTIONS(662), 1,
      sym_non_newline_whitespace,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(92), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2832] = 7,
    ACTIONS(634), 1,
      aux_sym_path_token3,
    ACTIONS(636), 1,
      anon_sym_DOLLAR2,
    ACTIONS(664), 1,
      anon_sym_LF,
    ACTIONS(666), 1,
      sym_non_newline_whitespace,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(93), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [2856] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(212), 1,
      anon_sym_LBRACK,
    ACTIONS(668), 1,
      aux_sym_path_token1,
    ACTIONS(670), 1,
      aux_sym_path_token2,
    ACTIONS(672), 1,
      anon_sym_DOLLAR,
    STATE(100), 1,
      sym_expansion,
    STATE(276), 1,
      sym_path,
    STATE(398), 1,
      sym_json_string_array,
  [2884] = 7,
    ACTIONS(422), 1,
      aux_sym_immediate_user_name_or_group_fragment_token1,
    ACTIONS(424), 1,
      anon_sym_DOLLAR2,
    ACTIONS(674), 1,
      anon_sym_LF,
    STATE(252), 1,
      sym_immediate_expansion,
    STATE(259), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(65), 2,
      sym_immediate_user_name_or_group_fragment,
      aux_sym_user_name_or_group_repeat1,
  [2908] = 7,
    ACTIONS(676), 1,
      anon_sym_LF,
    ACTIONS(678), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(680), 1,
      anon_sym_DOLLAR2,
    ACTIONS(683), 1,
      aux_sym_image_digest_token1,
    STATE(227), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(103), 2,
      sym_immediate_expansion,
      aux_sym_image_digest_repeat1,
  [2932] = 3,
    ACTIONS(686), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(688), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [2948] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(438), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(440), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2964] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(555), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(557), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2980] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(573), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(575), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [2996] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(432), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(434), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [3012] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(428), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(430), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [3028] = 8,
    ACTIONS(204), 1,
      aux_sym_path_token2,
    ACTIONS(206), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(208), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(210), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(216), 1,
      sym_heredoc_marker,
    STATE(59), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(371), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3054] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(690), 1,
      anon_sym_DOLLAR,
    ACTIONS(692), 1,
      aux_sym_image_name_token1,
    ACTIONS(694), 1,
      anon_sym_DASH_DASH,
    STATE(35), 1,
      sym_expansion,
    STATE(155), 1,
      sym_image_name,
    STATE(199), 1,
      sym_param,
    STATE(366), 1,
      sym_image_spec,
  [3082] = 7,
    ACTIONS(161), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(163), 1,
      anon_sym_BSLASH3,
    ACTIONS(181), 1,
      anon_sym_LF,
    ACTIONS(237), 1,
      anon_sym_DOLLAR2,
    STATE(234), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(115), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [3106] = 7,
    ACTIONS(528), 1,
      anon_sym_LF,
    ACTIONS(536), 1,
      sym_non_newline_whitespace,
    ACTIONS(696), 1,
      aux_sym_path_token3,
    ACTIONS(699), 1,
      anon_sym_DOLLAR2,
    STATE(241), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(113), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3130] = 8,
    ACTIONS(113), 1,
      aux_sym_path_token2,
    ACTIONS(119), 1,
      aux_sym_shell_fragment_token3,
    ACTIONS(121), 1,
      aux_sym_shell_fragment_token4,
    ACTIONS(127), 1,
      sym_heredoc_marker,
    ACTIONS(702), 1,
      aux_sym_shell_fragment_token2,
    STATE(48), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(281), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3156] = 7,
    ACTIONS(191), 1,
      anon_sym_LF,
    ACTIONS(704), 1,
      anon_sym_DOLLAR2,
    ACTIONS(707), 1,
      aux_sym_unquoted_string_token1,
    ACTIONS(710), 1,
      anon_sym_BSLASH3,
    STATE(234), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(115), 2,
      sym_immediate_expansion,
      aux_sym_unquoted_string_repeat1,
  [3180] = 3,
    ACTIONS(713), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(715), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3196] = 3,
    ACTIONS(717), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(719), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3212] = 3,
    ACTIONS(721), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(723), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3228] = 3,
    ACTIONS(725), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(727), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3244] = 3,
    ACTIONS(729), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(731), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3260] = 3,
    ACTIONS(400), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(402), 6,
      anon_sym_DOLLAR,
      aux_sym_env_value_element_token1,
      anon_sym_BSLASH,
      sym_required_line_continuation,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3276] = 6,
    ACTIONS(733), 1,
      anon_sym_LF,
    ACTIONS(735), 1,
      anon_sym_DOLLAR,
    ACTIONS(737), 1,
      aux_sym_expose_port_token1,
    ACTIONS(739), 1,
      sym_semgrep_ellipsis,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(88), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [3298] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(741), 1,
      aux_sym_path_token1,
    ACTIONS(744), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(747), 1,
      anon_sym_DOLLAR,
    ACTIONS(750), 1,
      sym_heredoc_marker,
    STATE(123), 1,
      aux_sym_add_instruction_repeat2,
    STATE(169), 1,
      sym_expansion,
    STATE(389), 1,
      sym_path_with_heredoc,
  [3326] = 3,
    ACTIONS(721), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(723), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3341] = 6,
    ACTIONS(753), 1,
      anon_sym_LF,
    ACTIONS(755), 1,
      anon_sym_DOLLAR2,
    ACTIONS(757), 1,
      aux_sym_image_alias_token2,
    STATE(320), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(161), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3362] = 6,
    ACTIONS(759), 1,
      anon_sym_LF,
    ACTIONS(761), 1,
      anon_sym_DOLLAR2,
    ACTIONS(764), 1,
      aux_sym_image_alias_token2,
    STATE(320), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(126), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3383] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(398), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(396), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3398] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(731), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(729), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3413] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(769), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(767), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3428] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(320), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(318), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3443] = 6,
    ACTIONS(755), 1,
      anon_sym_DOLLAR2,
    ACTIONS(757), 1,
      aux_sym_image_alias_token2,
    ACTIONS(771), 1,
      anon_sym_LF,
    STATE(320), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(167), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [3464] = 6,
    ACTIONS(466), 1,
      sym_non_newline_whitespace,
    ACTIONS(773), 1,
      aux_sym_path_token3,
    ACTIONS(775), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(175), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3485] = 6,
    ACTIONS(777), 1,
      aux_sym_env_key_token1,
    ACTIONS(779), 1,
      sym_semgrep_ellipsis,
    STATE(364), 1,
      sym_env_key,
    STATE(407), 1,
      sym_spaced_env_pair,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(171), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [3506] = 5,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(781), 1,
      anon_sym_EQ,
    ACTIONS(783), 1,
      aux_sym_path_token1,
    ACTIONS(785), 4,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
      anon_sym_DASH_DASH,
  [3525] = 6,
    ACTIONS(650), 1,
      anon_sym_LF,
    ACTIONS(787), 1,
      aux_sym_path_token3,
    ACTIONS(789), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(143), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3546] = 6,
    ACTIONS(662), 1,
      anon_sym_LF,
    ACTIONS(787), 1,
      aux_sym_path_token3,
    ACTIONS(789), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(144), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3567] = 6,
    ACTIONS(666), 1,
      anon_sym_LF,
    ACTIONS(787), 1,
      aux_sym_path_token3,
    ACTIONS(789), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(145), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3588] = 6,
    ACTIONS(791), 1,
      anon_sym_LF,
    ACTIONS(793), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(795), 1,
      anon_sym_DOLLAR2,
    STATE(306), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(159), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3609] = 3,
    ACTIONS(797), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(799), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3624] = 3,
    ACTIONS(713), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(715), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3639] = 3,
    ACTIONS(717), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(719), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3654] = 5,
    ACTIONS(801), 1,
      anon_sym_DOLLAR,
    ACTIONS(803), 1,
      aux_sym_expose_port_token1,
    ACTIONS(805), 1,
      sym_semgrep_ellipsis,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(122), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [3673] = 6,
    ACTIONS(638), 1,
      anon_sym_LF,
    ACTIONS(787), 1,
      aux_sym_path_token3,
    ACTIONS(789), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(154), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3694] = 6,
    ACTIONS(642), 1,
      anon_sym_LF,
    ACTIONS(787), 1,
      aux_sym_path_token3,
    ACTIONS(789), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(154), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3715] = 6,
    ACTIONS(646), 1,
      anon_sym_LF,
    ACTIONS(787), 1,
      aux_sym_path_token3,
    ACTIONS(789), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(154), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3736] = 6,
    ACTIONS(793), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(795), 1,
      anon_sym_DOLLAR2,
    ACTIONS(807), 1,
      anon_sym_LF,
    STATE(306), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(159), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3757] = 6,
    ACTIONS(611), 1,
      sym_non_newline_whitespace,
    ACTIONS(773), 1,
      aux_sym_path_token3,
    ACTIONS(775), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(151), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3778] = 6,
    ACTIONS(809), 1,
      anon_sym_RBRACK,
    ACTIONS(811), 1,
      anon_sym_DQUOTE,
    STATE(331), 1,
      sym_array_element,
    STATE(363), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(813), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3799] = 3,
    ACTIONS(815), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(817), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3814] = 6,
    ACTIONS(793), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(795), 1,
      anon_sym_DOLLAR2,
    ACTIONS(819), 1,
      anon_sym_LF,
    STATE(306), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(138), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3835] = 6,
    ACTIONS(536), 1,
      sym_non_newline_whitespace,
    ACTIONS(821), 1,
      aux_sym_path_token3,
    ACTIONS(824), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(151), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3856] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(344), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(346), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_ellipsis,
  [3871] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(348), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(350), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_ellipsis,
  [3886] = 6,
    ACTIONS(536), 1,
      anon_sym_LF,
    ACTIONS(827), 1,
      aux_sym_path_token3,
    ACTIONS(830), 1,
      anon_sym_DOLLAR2,
    STATE(301), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(154), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [3907] = 7,
    ACTIONS(833), 1,
      anon_sym_LF,
    ACTIONS(835), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(837), 1,
      anon_sym_COLON,
    ACTIONS(839), 1,
      anon_sym_AT,
    STATE(269), 1,
      sym_image_tag,
    STATE(367), 1,
      sym_image_digest,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3930] = 3,
    ACTIONS(841), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(843), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [3945] = 6,
    ACTIONS(793), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(795), 1,
      anon_sym_DOLLAR2,
    ACTIONS(845), 1,
      anon_sym_LF,
    STATE(306), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(146), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [3966] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(394), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(392), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [3981] = 6,
    ACTIONS(847), 1,
      anon_sym_LF,
    ACTIONS(849), 1,
      aux_sym_stopsignal_value_token2,
    ACTIONS(852), 1,
      anon_sym_DOLLAR2,
    STATE(306), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(159), 2,
      sym_immediate_expansion,
      aux_sym_stopsignal_value_repeat1,
  [4002] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(402), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(400), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4017] = 6,
    ACTIONS(755), 1,
      anon_sym_DOLLAR2,
    ACTIONS(757), 1,
      aux_sym_image_alias_token2,
    ACTIONS(855), 1,
      anon_sym_LF,
    STATE(320), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(126), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [4038] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(320), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_ellipsis,
  [4053] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(394), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_ellipsis,
  [4068] = 4,
    ACTIONS(857), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(861), 2,
      anon_sym_SLASHtcp,
      anon_sym_SLASHudp,
    ACTIONS(859), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [4085] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(398), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_ellipsis,
  [4100] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(402), 4,
      aux_sym_env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
      sym_semgrep_ellipsis,
  [4115] = 6,
    ACTIONS(755), 1,
      anon_sym_DOLLAR2,
    ACTIONS(757), 1,
      aux_sym_image_alias_token2,
    ACTIONS(863), 1,
      anon_sym_LF,
    STATE(320), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(126), 2,
      sym_immediate_expansion,
      aux_sym_image_alias_repeat1,
  [4136] = 6,
    ACTIONS(811), 1,
      anon_sym_DQUOTE,
    ACTIONS(865), 1,
      anon_sym_RBRACK,
    STATE(324), 1,
      sym_array_element,
    STATE(363), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(813), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [4157] = 6,
    ACTIONS(470), 1,
      sym_non_newline_whitespace,
    ACTIONS(773), 1,
      aux_sym_path_token3,
    ACTIONS(775), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(147), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [4178] = 6,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(454), 1,
      anon_sym_DASH_DASH,
    ACTIONS(867), 1,
      sym_semgrep_ellipsis,
    STATE(412), 1,
      sym_cmd_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(180), 2,
      sym_param,
      aux_sym_healthcheck_instruction_repeat1,
  [4199] = 6,
    ACTIONS(869), 1,
      anon_sym_LF,
    ACTIONS(871), 1,
      aux_sym_env_key_token1,
    ACTIONS(873), 1,
      sym_semgrep_ellipsis,
    STATE(417), 1,
      sym_env_key,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(173), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [4220] = 6,
    ACTIONS(462), 1,
      sym_non_newline_whitespace,
    ACTIONS(773), 1,
      aux_sym_path_token3,
    ACTIONS(775), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(174), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [4241] = 6,
    ACTIONS(875), 1,
      anon_sym_LF,
    ACTIONS(877), 1,
      aux_sym_env_key_token1,
    ACTIONS(880), 1,
      sym_semgrep_ellipsis,
    STATE(417), 1,
      sym_env_key,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(173), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [4262] = 6,
    ACTIONS(489), 1,
      sym_non_newline_whitespace,
    ACTIONS(773), 1,
      aux_sym_path_token3,
    ACTIONS(775), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(151), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [4283] = 6,
    ACTIONS(418), 1,
      sym_non_newline_whitespace,
    ACTIONS(773), 1,
      aux_sym_path_token3,
    ACTIONS(775), 1,
      anon_sym_DOLLAR2,
    STATE(284), 1,
      sym_imm_expansion,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(151), 2,
      sym_immediate_expansion,
      aux_sym_path_repeat1,
  [4304] = 3,
    ACTIONS(725), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(727), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [4319] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(883), 1,
      aux_sym_path_token1,
    ACTIONS(885), 1,
      aux_sym_path_token2,
    ACTIONS(887), 1,
      anon_sym_DOLLAR,
    STATE(137), 1,
      sym_expansion,
    STATE(450), 1,
      sym_path,
  [4341] = 6,
    ACTIONS(889), 1,
      anon_sym_BSLASH2,
    ACTIONS(891), 1,
      anon_sym_SQUOTE,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(895), 1,
      sym_single_quoted_escape_sequence,
    STATE(187), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4361] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(394), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH2,
  [4375] = 5,
    ACTIONS(897), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(899), 1,
      anon_sym_DASH_DASH,
    ACTIONS(902), 1,
      sym_semgrep_ellipsis,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(180), 2,
      sym_param,
      aux_sym_healthcheck_instruction_repeat1,
  [4393] = 5,
    ACTIONS(905), 1,
      anon_sym_LF,
    ACTIONS(907), 1,
      sym_non_newline_whitespace,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(230), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4411] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(668), 1,
      aux_sym_path_token1,
    ACTIONS(670), 1,
      aux_sym_path_token2,
    ACTIONS(672), 1,
      anon_sym_DOLLAR,
    STATE(100), 1,
      sym_expansion,
    STATE(362), 1,
      sym_path,
  [4433] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(509), 1,
      aux_sym_path_token1,
    ACTIONS(511), 4,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
      anon_sym_DASH_DASH,
  [4449] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(911), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(913), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4463] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(344), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(346), 3,
      sym_required_line_continuation,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [4477] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(348), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(350), 3,
      sym_required_line_continuation,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [4491] = 6,
    ACTIONS(915), 1,
      anon_sym_BSLASH2,
    ACTIONS(918), 1,
      anon_sym_SQUOTE,
    ACTIONS(920), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(923), 1,
      sym_single_quoted_escape_sequence,
    STATE(187), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4511] = 6,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(926), 1,
      anon_sym_BSLASH2,
    ACTIONS(928), 1,
      anon_sym_SQUOTE,
    ACTIONS(930), 1,
      sym_single_quoted_escape_sequence,
    STATE(212), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4531] = 5,
    ACTIONS(907), 1,
      sym_non_newline_whitespace,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(932), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(254), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4549] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(936), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(934), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4563] = 5,
    ACTIONS(907), 1,
      sym_non_newline_whitespace,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(938), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(246), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4581] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(398), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH2,
  [4595] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(731), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(729), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4609] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(320), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(318), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4623] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(394), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(392), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4637] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(402), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH2,
  [4651] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(398), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(396), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4665] = 5,
    ACTIONS(811), 1,
      anon_sym_DQUOTE,
    STATE(363), 1,
      sym_json_string,
    STATE(369), 1,
      sym_array_element,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(813), 2,
      sym_semgrep_metavariable,
      sym_semgrep_ellipsis,
  [4683] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(690), 1,
      anon_sym_DOLLAR,
    ACTIONS(692), 1,
      aux_sym_image_name_token1,
    STATE(35), 1,
      sym_expansion,
    STATE(155), 1,
      sym_image_name,
    STATE(353), 1,
      sym_image_spec,
  [4705] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(940), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(942), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH2,
  [4719] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(398), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(396), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4733] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(402), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(400), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [4747] = 6,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(517), 1,
      anon_sym_DOLLAR2,
    ACTIONS(519), 1,
      aux_sym_image_tag_token1,
    STATE(194), 1,
      sym_imm_expansion,
    STATE(68), 2,
      sym_immediate_expansion,
      aux_sym_image_tag_repeat1,
  [4767] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(320), 3,
      sym_required_line_continuation,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [4781] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(394), 3,
      sym_required_line_continuation,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [4795] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(320), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(318), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4809] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(394), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(392), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [4823] = 5,
    ACTIONS(656), 1,
      anon_sym_DOLLAR2,
    ACTIONS(658), 1,
      aux_sym_image_digest_token1,
    STATE(227), 1,
      sym_imm_expansion,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(98), 2,
      sym_immediate_expansion,
      aux_sym_image_digest_repeat1,
  [4841] = 5,
    ACTIONS(907), 1,
      sym_non_newline_whitespace,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(944), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(223), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [4859] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(398), 3,
      sym_required_line_continuation,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [4873] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(402), 3,
      sym_required_line_continuation,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [4887] = 6,
    ACTIONS(889), 1,
      anon_sym_BSLASH2,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(895), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(946), 1,
      anon_sym_SQUOTE,
    STATE(187), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4907] = 6,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(948), 1,
      anon_sym_BSLASH2,
    ACTIONS(950), 1,
      anon_sym_SQUOTE,
    ACTIONS(952), 1,
      sym_single_quoted_escape_sequence,
    STATE(214), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4927] = 6,
    ACTIONS(889), 1,
      anon_sym_BSLASH2,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(895), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(954), 1,
      anon_sym_SQUOTE,
    STATE(187), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4947] = 6,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(956), 1,
      anon_sym_BSLASH2,
    ACTIONS(958), 1,
      anon_sym_SQUOTE,
    ACTIONS(960), 1,
      sym_single_quoted_escape_sequence,
    STATE(216), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4967] = 6,
    ACTIONS(889), 1,
      anon_sym_BSLASH2,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(895), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(962), 1,
      anon_sym_SQUOTE,
    STATE(187), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4987] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(320), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH2,
  [5001] = 6,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(964), 1,
      anon_sym_BSLASH2,
    ACTIONS(966), 1,
      anon_sym_SQUOTE,
    ACTIONS(968), 1,
      sym_single_quoted_escape_sequence,
    STATE(219), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5021] = 6,
    ACTIONS(889), 1,
      anon_sym_BSLASH2,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(895), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(970), 1,
      anon_sym_SQUOTE,
    STATE(187), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5041] = 6,
    ACTIONS(893), 1,
      aux_sym_single_quoted_string_token1,
    ACTIONS(972), 1,
      anon_sym_BSLASH2,
    ACTIONS(974), 1,
      anon_sym_SQUOTE,
    ACTIONS(976), 1,
      sym_single_quoted_escape_sequence,
    STATE(178), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5061] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(402), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(400), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5075] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(398), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [5088] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(978), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5103] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(980), 1,
      aux_sym_path_token1,
    ACTIONS(982), 3,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
  [5118] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(984), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5133] = 4,
    ACTIONS(988), 1,
      sym_required_line_continuation,
    STATE(231), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(986), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [5148] = 3,
    ACTIONS(320), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5161] = 3,
    ACTIONS(394), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5174] = 3,
    ACTIONS(990), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(992), 3,
      aux_sym_cmd_instruction_token1,
      anon_sym_DASH_DASH,
      sym_semgrep_ellipsis,
  [5187] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(994), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5202] = 4,
    ACTIONS(998), 1,
      sym_required_line_continuation,
    STATE(231), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(996), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [5217] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(984), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(242), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5232] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(398), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [5245] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(320), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [5258] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(394), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [5271] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(729), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(731), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [5284] = 3,
    ACTIONS(398), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5297] = 5,
    ACTIONS(1001), 1,
      aux_sym_user_name_or_group_token1,
    ACTIONS(1003), 1,
      anon_sym_DOLLAR,
    STATE(55), 1,
      sym_expansion,
    STATE(357), 1,
      sym_user_name_or_group,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5314] = 5,
    ACTIONS(1005), 1,
      anon_sym_DOLLAR,
    ACTIONS(1007), 1,
      aux_sym_image_alias_token1,
    STATE(131), 1,
      sym_expansion,
    STATE(463), 1,
      sym_image_alias,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5331] = 3,
    ACTIONS(402), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5344] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(320), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [5357] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(1009), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5372] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(394), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [5385] = 3,
    ACTIONS(1013), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1011), 3,
      anon_sym_BSLASH2,
      anon_sym_SQUOTE,
      aux_sym_single_quoted_string_token1,
  [5398] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(911), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(913), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5411] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(1015), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5426] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(344), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(346), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [5439] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(402), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [5452] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(348), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(350), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH3,
  [5465] = 5,
    ACTIONS(1017), 1,
      anon_sym_DQUOTE,
    ACTIONS(1019), 1,
      aux_sym_json_string_token1,
    ACTIONS(1022), 1,
      sym_json_escape_sequence,
    STATE(250), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5482] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
    ACTIONS(402), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [5495] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1025), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5506] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5517] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(1027), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5532] = 3,
    ACTIONS(1031), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1029), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [5545] = 3,
    ACTIONS(1033), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1035), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [5558] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(729), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5569] = 3,
    ACTIONS(396), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(398), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [5582] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5593] = 3,
    ACTIONS(1037), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1039), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [5606] = 4,
    ACTIONS(988), 1,
      sym_required_line_continuation,
    STATE(226), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1041), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [5621] = 3,
    ACTIONS(729), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(731), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [5634] = 5,
    ACTIONS(1043), 1,
      anon_sym_DQUOTE,
    ACTIONS(1045), 1,
      aux_sym_json_string_token1,
    ACTIONS(1047), 1,
      sym_json_escape_sequence,
    STATE(271), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5651] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5662] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1049), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5673] = 5,
    ACTIONS(1051), 1,
      aux_sym_stopsignal_value_token1,
    ACTIONS(1053), 1,
      anon_sym_DOLLAR,
    STATE(157), 1,
      sym_expansion,
    STATE(392), 1,
      sym_stopsignal_value,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5690] = 5,
    ACTIONS(1005), 1,
      anon_sym_DOLLAR,
    ACTIONS(1007), 1,
      aux_sym_image_alias_token1,
    STATE(131), 1,
      sym_expansion,
    STATE(409), 1,
      sym_image_alias,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5707] = 4,
    ACTIONS(909), 1,
      sym_heredoc_nl,
    ACTIONS(1055), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(225), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5722] = 5,
    ACTIONS(839), 1,
      anon_sym_AT,
    ACTIONS(1057), 1,
      anon_sym_LF,
    ACTIONS(1059), 1,
      aux_sym_from_instruction_token2,
    STATE(383), 1,
      sym_image_digest,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5739] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym_immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [5750] = 5,
    ACTIONS(1045), 1,
      aux_sym_json_string_token1,
    ACTIONS(1061), 1,
      anon_sym_DQUOTE,
    ACTIONS(1063), 1,
      sym_json_escape_sequence,
    STATE(250), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5767] = 3,
    ACTIONS(400), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(402), 3,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
      sym_semgrep_ellipsis,
  [5780] = 4,
    ACTIONS(1065), 1,
      anon_sym_LF,
    ACTIONS(1067), 1,
      sym_heredoc_nl,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(273), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [5795] = 4,
    ACTIONS(1070), 1,
      anon_sym_LBRACE,
    ACTIONS(1072), 1,
      sym_variable,
    STATE(243), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5809] = 4,
    ACTIONS(986), 1,
      anon_sym_LF,
    ACTIONS(1074), 1,
      sym_required_line_continuation,
    STATE(279), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5823] = 4,
    ACTIONS(1076), 1,
      anon_sym_LF,
    ACTIONS(1078), 1,
      sym_non_newline_whitespace,
    STATE(319), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5837] = 3,
    ACTIONS(1082), 1,
      sym_json_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1080), 2,
      anon_sym_DQUOTE,
      aux_sym_json_string_token1,
  [5849] = 4,
    ACTIONS(1084), 1,
      anon_sym_COMMA2,
    ACTIONS(1086), 1,
      anon_sym_RBRACK,
    STATE(315), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5863] = 4,
    ACTIONS(996), 1,
      anon_sym_LF,
    ACTIONS(1088), 1,
      sym_required_line_continuation,
    STATE(279), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5877] = 4,
    ACTIONS(1091), 1,
      sym_heredoc_line,
    ACTIONS(1093), 1,
      sym_heredoc_end,
    STATE(316), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5891] = 3,
    ACTIONS(1095), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(996), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [5903] = 3,
    ACTIONS(398), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5915] = 3,
    ACTIONS(731), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(729), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5927] = 3,
    ACTIONS(320), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5939] = 3,
    ACTIONS(713), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(715), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5951] = 3,
    ACTIONS(717), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(719), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5963] = 3,
    ACTIONS(911), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(913), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [5975] = 3,
    ACTIONS(394), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [5987] = 3,
    ACTIONS(721), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(723), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [5999] = 3,
    ACTIONS(725), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(727), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [6011] = 3,
    ACTIONS(402), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [6023] = 3,
    ACTIONS(1097), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1099), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [6035] = 4,
    ACTIONS(1101), 1,
      anon_sym_LF,
    ACTIONS(1103), 1,
      sym_required_line_continuation,
    STATE(317), 1,
      aux_sym_env_continuation_value_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6049] = 4,
    ACTIONS(1101), 1,
      anon_sym_LF,
    ACTIONS(1103), 1,
      sym_required_line_continuation,
    STATE(318), 1,
      aux_sym_env_continuation_value_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6063] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(511), 3,
      aux_sym_cmd_instruction_token1,
      anon_sym_DASH_DASH,
      sym_semgrep_ellipsis,
  [6073] = 3,
    ACTIONS(911), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(913), 2,
      anon_sym_DOLLAR2,
      sym_non_newline_whitespace,
  [6085] = 4,
    ACTIONS(1105), 1,
      anon_sym_LF,
    ACTIONS(1107), 1,
      sym_non_newline_whitespace,
    STATE(297), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6099] = 4,
    ACTIONS(1110), 1,
      anon_sym_LBRACE,
    ACTIONS(1112), 1,
      sym_variable,
    STATE(128), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6113] = 3,
    ACTIONS(398), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [6125] = 3,
    ACTIONS(731), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(729), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [6137] = 3,
    ACTIONS(320), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [6149] = 3,
    ACTIONS(394), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [6161] = 3,
    ACTIONS(402), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [6173] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [6183] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(729), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [6193] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [6203] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [6213] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [6223] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1114), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6233] = 3,
    ACTIONS(1116), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1118), 2,
      aux_sym_env_key_token1,
      sym_semgrep_ellipsis,
  [6245] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(729), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6255] = 4,
    ACTIONS(1120), 1,
      anon_sym_LBRACE,
    ACTIONS(1122), 1,
      sym_variable,
    STATE(321), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6269] = 4,
    ACTIONS(1110), 1,
      anon_sym_LBRACE,
    ACTIONS(1112), 1,
      sym_variable,
    STATE(158), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6283] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(400), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6293] = 4,
    ACTIONS(1124), 1,
      anon_sym_COMMA2,
    ACTIONS(1127), 1,
      anon_sym_RBRACK,
    STATE(315), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6307] = 4,
    ACTIONS(1129), 1,
      sym_heredoc_line,
    ACTIONS(1132), 1,
      sym_heredoc_end,
    STATE(316), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6321] = 4,
    ACTIONS(1103), 1,
      sym_required_line_continuation,
    ACTIONS(1134), 1,
      anon_sym_LF,
    STATE(318), 1,
      aux_sym_env_continuation_value_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6335] = 4,
    ACTIONS(1136), 1,
      anon_sym_LF,
    ACTIONS(1138), 1,
      sym_required_line_continuation,
    STATE(318), 1,
      aux_sym_env_continuation_value_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6349] = 4,
    ACTIONS(1078), 1,
      sym_non_newline_whitespace,
    ACTIONS(1141), 1,
      anon_sym_LF,
    STATE(297), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6363] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(318), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6373] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(392), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6383] = 4,
    ACTIONS(1143), 1,
      anon_sym_LBRACE,
    ACTIONS(1145), 1,
      sym_variable,
    STATE(262), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6397] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1147), 3,
      anon_sym_LF,
      aux_sym_stopsignal_value_token2,
      anon_sym_DOLLAR2,
  [6407] = 4,
    ACTIONS(1084), 1,
      anon_sym_COMMA2,
    ACTIONS(1149), 1,
      anon_sym_RBRACK,
    STATE(325), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6421] = 4,
    ACTIONS(1084), 1,
      anon_sym_COMMA2,
    ACTIONS(1151), 1,
      anon_sym_RBRACK,
    STATE(315), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6435] = 4,
    ACTIONS(1153), 1,
      anon_sym_LBRACE,
    ACTIONS(1155), 1,
      sym_variable,
    STATE(288), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6449] = 4,
    ACTIONS(1153), 1,
      anon_sym_LBRACE,
    ACTIONS(1155), 1,
      sym_variable,
    STATE(283), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6463] = 4,
    ACTIONS(1041), 1,
      anon_sym_LF,
    ACTIONS(1074), 1,
      sym_required_line_continuation,
    STATE(275), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6477] = 3,
    ACTIONS(468), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(470), 2,
      sym_heredoc_nl,
      sym_non_newline_whitespace,
  [6489] = 4,
    ACTIONS(1070), 1,
      anon_sym_LBRACE,
    ACTIONS(1072), 1,
      sym_variable,
    STATE(236), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6503] = 4,
    ACTIONS(1084), 1,
      anon_sym_COMMA2,
    ACTIONS(1157), 1,
      anon_sym_RBRACK,
    STATE(278), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6517] = 4,
    ACTIONS(1159), 1,
      anon_sym_LBRACE,
    ACTIONS(1161), 1,
      sym_variable,
    STATE(264), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6531] = 4,
    ACTIONS(1159), 1,
      anon_sym_LBRACE,
    ACTIONS(1161), 1,
      sym_variable,
    STATE(257), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6545] = 4,
    ACTIONS(1091), 1,
      sym_heredoc_line,
    ACTIONS(1163), 1,
      sym_heredoc_end,
    STATE(280), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6559] = 4,
    ACTIONS(1165), 1,
      anon_sym_LBRACE,
    ACTIONS(1167), 1,
      sym_variable,
    STATE(179), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6573] = 4,
    ACTIONS(1169), 1,
      anon_sym_LBRACE,
    ACTIONS(1171), 1,
      sym_variable,
    STATE(302), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6587] = 4,
    ACTIONS(1169), 1,
      anon_sym_LBRACE,
    ACTIONS(1171), 1,
      sym_variable,
    STATE(300), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6601] = 4,
    ACTIONS(1173), 1,
      anon_sym_LBRACE,
    ACTIONS(1175), 1,
      sym_variable,
    STATE(307), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6615] = 4,
    ACTIONS(1173), 1,
      anon_sym_LBRACE,
    ACTIONS(1175), 1,
      sym_variable,
    STATE(305), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6629] = 4,
    ACTIONS(1177), 1,
      anon_sym_LBRACE,
    ACTIONS(1179), 1,
      sym_variable,
    STATE(195), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6643] = 4,
    ACTIONS(1181), 1,
      anon_sym_LBRACE,
    ACTIONS(1183), 1,
      sym_variable,
    STATE(193), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6657] = 4,
    ACTIONS(1185), 1,
      anon_sym_LBRACE,
    ACTIONS(1187), 1,
      sym_variable,
    STATE(228), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6671] = 4,
    ACTIONS(1120), 1,
      anon_sym_LBRACE,
    ACTIONS(1122), 1,
      sym_variable,
    STATE(311), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6685] = 4,
    ACTIONS(1189), 1,
      anon_sym_LBRACE,
    ACTIONS(1191), 1,
      sym_variable,
    STATE(45), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6699] = 4,
    ACTIONS(1193), 1,
      anon_sym_LBRACE,
    ACTIONS(1195), 1,
      sym_variable,
    STATE(120), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6713] = 4,
    ACTIONS(1197), 1,
      anon_sym_LBRACE,
    ACTIONS(1199), 1,
      sym_variable,
    STATE(235), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6727] = 4,
    ACTIONS(1201), 1,
      anon_sym_LBRACE,
    ACTIONS(1203), 1,
      sym_variable,
    STATE(163), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6741] = 4,
    ACTIONS(1205), 1,
      anon_sym_LBRACE,
    ACTIONS(1207), 1,
      sym_variable,
    STATE(205), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6755] = 4,
    ACTIONS(1181), 1,
      anon_sym_LBRACE,
    ACTIONS(1183), 1,
      sym_variable,
    STATE(207), 1,
      sym_expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6769] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(396), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [6779] = 3,
    ACTIONS(1209), 1,
      anon_sym_LF,
    ACTIONS(1211), 1,
      anon_sym_EQ,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6790] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1213), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6799] = 3,
    ACTIONS(1215), 1,
      anon_sym_LF,
    ACTIONS(1217), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6810] = 3,
    ACTIONS(721), 1,
      anon_sym_LF,
    ACTIONS(723), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6821] = 3,
    ACTIONS(725), 1,
      anon_sym_LF,
    ACTIONS(727), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6832] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(509), 1,
      aux_sym_image_name_token1,
    ACTIONS(511), 1,
      anon_sym_DOLLAR,
  [6845] = 3,
    ACTIONS(1219), 1,
      anon_sym_LF,
    ACTIONS(1221), 1,
      anon_sym_COLON,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6856] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1223), 2,
      anon_sym_EQ,
      aux_sym_spaced_env_pair_token1,
  [6865] = 3,
    ACTIONS(1225), 1,
      aux_sym_arg_instruction_token2,
    ACTIONS(1227), 1,
      sym_semgrep_metavariable,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [6876] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1229), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6885] = 3,
    ACTIONS(1231), 1,
      anon_sym_LF,
    ACTIONS(1233), 1,
      anon_sym_EQ,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6896] = 3,
    ACTIONS(1105), 1,
      anon_sym_LF,
    ACTIONS(1235), 1,
      sym_non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6907] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1237), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6916] = 3,
    ACTIONS(1239), 1,
      anon_sym_EQ,
    ACTIONS(1241), 1,
      aux_sym_spaced_env_pair_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6927] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1243), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6936] = 3,
    ACTIONS(1245), 1,
      anon_sym_LF,
    ACTIONS(1247), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6947] = 3,
    ACTIONS(1249), 1,
      anon_sym_LF,
    ACTIONS(1251), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6958] = 3,
    ACTIONS(1253), 1,
      anon_sym_EQ,
    ACTIONS(1255), 1,
      aux_sym_spaced_env_pair_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6969] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1127), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [6978] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1257), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [6987] = 3,
    ACTIONS(996), 1,
      anon_sym_LF,
    ACTIONS(1095), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [6998] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1132), 2,
      sym_heredoc_line,
      sym_heredoc_end,
  [7007] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1259), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [7016] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1261), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [7025] = 3,
    ACTIONS(212), 1,
      anon_sym_LBRACK,
    STATE(430), 1,
      sym_json_string_array,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7036] = 3,
    ACTIONS(1136), 1,
      anon_sym_LF,
    ACTIONS(1263), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7047] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1041), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [7056] = 3,
    ACTIONS(1265), 1,
      aux_sym_param_token1,
    ACTIONS(1267), 1,
      anon_sym_mount,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7067] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(1269), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [7076] = 3,
    ACTIONS(713), 1,
      anon_sym_LF,
    ACTIONS(715), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7087] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1271), 1,
      aux_sym_mount_param_param_token1,
    STATE(49), 1,
      sym_mount_param_param,
  [7100] = 3,
    ACTIONS(717), 1,
      anon_sym_LF,
    ACTIONS(719), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7111] = 3,
    ACTIONS(1273), 1,
      anon_sym_LF,
    ACTIONS(1275), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7122] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1271), 1,
      aux_sym_mount_param_param_token1,
    STATE(30), 1,
      sym_mount_param_param,
  [7135] = 2,
    ACTIONS(1277), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7143] = 2,
    ACTIONS(1213), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7151] = 2,
    ACTIONS(1279), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7159] = 2,
    ACTIONS(1281), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7167] = 2,
    ACTIONS(907), 1,
      sym_non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7175] = 2,
    ACTIONS(1283), 1,
      aux_sym_maintainer_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7183] = 2,
    ACTIONS(1229), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7191] = 2,
    ACTIONS(1285), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7199] = 2,
    ACTIONS(1287), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7207] = 2,
    ACTIONS(1289), 1,
      aux_sym_shell_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7215] = 2,
    ACTIONS(1291), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7223] = 2,
    ACTIONS(1293), 1,
      aux_sym_maintainer_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7231] = 2,
    ACTIONS(1295), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7239] = 2,
    ACTIONS(1297), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7247] = 2,
    ACTIONS(1299), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7255] = 2,
    ACTIONS(1041), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7263] = 2,
    ACTIONS(1301), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7271] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1303), 1,
      aux_sym_param_token2,
  [7281] = 2,
    ACTIONS(1305), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7289] = 2,
    ACTIONS(1307), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7297] = 2,
    ACTIONS(1309), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7305] = 2,
    ACTIONS(713), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7313] = 2,
    ACTIONS(869), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7321] = 2,
    ACTIONS(1223), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7329] = 2,
    ACTIONS(1311), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7337] = 2,
    ACTIONS(1313), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7345] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1315), 1,
      aux_sym_param_token2,
  [7355] = 2,
    ACTIONS(1317), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7363] = 2,
    ACTIONS(1319), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7371] = 2,
    ACTIONS(1321), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7379] = 2,
    ACTIONS(1323), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7387] = 2,
    ACTIONS(990), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7395] = 2,
    ACTIONS(1239), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7403] = 2,
    ACTIONS(1325), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7411] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1327), 1,
      aux_sym_param_token2,
  [7421] = 2,
    ACTIONS(1329), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7429] = 2,
    ACTIONS(1331), 1,
      aux_sym_shell_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7437] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1333), 1,
      aux_sym_param_token2,
  [7447] = 2,
    ACTIONS(1335), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7455] = 2,
    ACTIONS(291), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7463] = 2,
    ACTIONS(717), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7471] = 2,
    ACTIONS(1337), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7479] = 2,
    ACTIONS(721), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7487] = 2,
    ACTIONS(1339), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7495] = 2,
    ACTIONS(1341), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7503] = 2,
    ACTIONS(1343), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7511] = 2,
    ACTIONS(1345), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7519] = 2,
    ACTIONS(1347), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7527] = 2,
    ACTIONS(1349), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7535] = 2,
    ACTIONS(470), 1,
      sym_non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7543] = 2,
    ACTIONS(1351), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7551] = 2,
    ACTIONS(1353), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7559] = 2,
    ACTIONS(1257), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7567] = 2,
    ACTIONS(1355), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7575] = 2,
    ACTIONS(1253), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7583] = 2,
    ACTIONS(725), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7591] = 2,
    ACTIONS(1357), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7599] = 2,
    ACTIONS(1359), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7607] = 2,
    ACTIONS(1361), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7615] = 2,
    ACTIONS(1363), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7623] = 2,
    ACTIONS(1365), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7631] = 2,
    ACTIONS(1367), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7639] = 2,
    ACTIONS(1369), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7647] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1371), 1,
      aux_sym_mount_param_param_token1,
  [7657] = 2,
    ACTIONS(1373), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7665] = 2,
    ACTIONS(1375), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7673] = 2,
    ACTIONS(1377), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7681] = 2,
    ACTIONS(1379), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7689] = 2,
    ACTIONS(1381), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7697] = 2,
    ACTIONS(1383), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7705] = 2,
    ACTIONS(1385), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7713] = 2,
    ACTIONS(1387), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7721] = 2,
    ACTIONS(1389), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7729] = 2,
    ACTIONS(1391), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7737] = 2,
    ACTIONS(1393), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7745] = 2,
    ACTIONS(1395), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7753] = 2,
    ACTIONS(1397), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7761] = 2,
    ACTIONS(1399), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7769] = 2,
    ACTIONS(1401), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7777] = 2,
    ACTIONS(1403), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7785] = 2,
    ACTIONS(1405), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7793] = 2,
    ACTIONS(1407), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7801] = 2,
    ACTIONS(1409), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7809] = 2,
    ACTIONS(1411), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7817] = 2,
    ACTIONS(1413), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7825] = 2,
    ACTIONS(1415), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7833] = 2,
    ACTIONS(1417), 1,
      aux_sym_expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [7841] = 2,
    ACTIONS(1419), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [7849] = 2,
    ACTIONS(1421), 1,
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
  [SMALL_STATE(10)] = 479,
  [SMALL_STATE(11)] = 516,
  [SMALL_STATE(12)] = 551,
  [SMALL_STATE(13)] = 582,
  [SMALL_STATE(14)] = 613,
  [SMALL_STATE(15)] = 649,
  [SMALL_STATE(16)] = 685,
  [SMALL_STATE(17)] = 721,
  [SMALL_STATE(18)] = 745,
  [SMALL_STATE(19)] = 779,
  [SMALL_STATE(20)] = 813,
  [SMALL_STATE(21)] = 849,
  [SMALL_STATE(22)] = 883,
  [SMALL_STATE(23)] = 915,
  [SMALL_STATE(24)] = 949,
  [SMALL_STATE(25)] = 981,
  [SMALL_STATE(26)] = 1017,
  [SMALL_STATE(27)] = 1053,
  [SMALL_STATE(28)] = 1084,
  [SMALL_STATE(29)] = 1115,
  [SMALL_STATE(30)] = 1146,
  [SMALL_STATE(31)] = 1169,
  [SMALL_STATE(32)] = 1192,
  [SMALL_STATE(33)] = 1215,
  [SMALL_STATE(34)] = 1233,
  [SMALL_STATE(35)] = 1259,
  [SMALL_STATE(36)] = 1285,
  [SMALL_STATE(37)] = 1311,
  [SMALL_STATE(38)] = 1329,
  [SMALL_STATE(39)] = 1347,
  [SMALL_STATE(40)] = 1373,
  [SMALL_STATE(41)] = 1399,
  [SMALL_STATE(42)] = 1429,
  [SMALL_STATE(43)] = 1447,
  [SMALL_STATE(44)] = 1475,
  [SMALL_STATE(45)] = 1503,
  [SMALL_STATE(46)] = 1521,
  [SMALL_STATE(47)] = 1539,
  [SMALL_STATE(48)] = 1557,
  [SMALL_STATE(49)] = 1587,
  [SMALL_STATE(50)] = 1605,
  [SMALL_STATE(51)] = 1630,
  [SMALL_STATE(52)] = 1655,
  [SMALL_STATE(53)] = 1680,
  [SMALL_STATE(54)] = 1697,
  [SMALL_STATE(55)] = 1714,
  [SMALL_STATE(56)] = 1739,
  [SMALL_STATE(57)] = 1756,
  [SMALL_STATE(58)] = 1783,
  [SMALL_STATE(59)] = 1808,
  [SMALL_STATE(60)] = 1837,
  [SMALL_STATE(61)] = 1862,
  [SMALL_STATE(62)] = 1887,
  [SMALL_STATE(63)] = 1912,
  [SMALL_STATE(64)] = 1941,
  [SMALL_STATE(65)] = 1966,
  [SMALL_STATE(66)] = 1991,
  [SMALL_STATE(67)] = 2016,
  [SMALL_STATE(68)] = 2033,
  [SMALL_STATE(69)] = 2058,
  [SMALL_STATE(70)] = 2081,
  [SMALL_STATE(71)] = 2108,
  [SMALL_STATE(72)] = 2133,
  [SMALL_STATE(73)] = 2160,
  [SMALL_STATE(74)] = 2187,
  [SMALL_STATE(75)] = 2212,
  [SMALL_STATE(76)] = 2229,
  [SMALL_STATE(77)] = 2256,
  [SMALL_STATE(78)] = 2273,
  [SMALL_STATE(79)] = 2300,
  [SMALL_STATE(80)] = 2327,
  [SMALL_STATE(81)] = 2354,
  [SMALL_STATE(82)] = 2381,
  [SMALL_STATE(83)] = 2408,
  [SMALL_STATE(84)] = 2435,
  [SMALL_STATE(85)] = 2462,
  [SMALL_STATE(86)] = 2489,
  [SMALL_STATE(87)] = 2514,
  [SMALL_STATE(88)] = 2530,
  [SMALL_STATE(89)] = 2552,
  [SMALL_STATE(90)] = 2580,
  [SMALL_STATE(91)] = 2608,
  [SMALL_STATE(92)] = 2632,
  [SMALL_STATE(93)] = 2656,
  [SMALL_STATE(94)] = 2680,
  [SMALL_STATE(95)] = 2704,
  [SMALL_STATE(96)] = 2732,
  [SMALL_STATE(97)] = 2760,
  [SMALL_STATE(98)] = 2784,
  [SMALL_STATE(99)] = 2808,
  [SMALL_STATE(100)] = 2832,
  [SMALL_STATE(101)] = 2856,
  [SMALL_STATE(102)] = 2884,
  [SMALL_STATE(103)] = 2908,
  [SMALL_STATE(104)] = 2932,
  [SMALL_STATE(105)] = 2948,
  [SMALL_STATE(106)] = 2964,
  [SMALL_STATE(107)] = 2980,
  [SMALL_STATE(108)] = 2996,
  [SMALL_STATE(109)] = 3012,
  [SMALL_STATE(110)] = 3028,
  [SMALL_STATE(111)] = 3054,
  [SMALL_STATE(112)] = 3082,
  [SMALL_STATE(113)] = 3106,
  [SMALL_STATE(114)] = 3130,
  [SMALL_STATE(115)] = 3156,
  [SMALL_STATE(116)] = 3180,
  [SMALL_STATE(117)] = 3196,
  [SMALL_STATE(118)] = 3212,
  [SMALL_STATE(119)] = 3228,
  [SMALL_STATE(120)] = 3244,
  [SMALL_STATE(121)] = 3260,
  [SMALL_STATE(122)] = 3276,
  [SMALL_STATE(123)] = 3298,
  [SMALL_STATE(124)] = 3326,
  [SMALL_STATE(125)] = 3341,
  [SMALL_STATE(126)] = 3362,
  [SMALL_STATE(127)] = 3383,
  [SMALL_STATE(128)] = 3398,
  [SMALL_STATE(129)] = 3413,
  [SMALL_STATE(130)] = 3428,
  [SMALL_STATE(131)] = 3443,
  [SMALL_STATE(132)] = 3464,
  [SMALL_STATE(133)] = 3485,
  [SMALL_STATE(134)] = 3506,
  [SMALL_STATE(135)] = 3525,
  [SMALL_STATE(136)] = 3546,
  [SMALL_STATE(137)] = 3567,
  [SMALL_STATE(138)] = 3588,
  [SMALL_STATE(139)] = 3609,
  [SMALL_STATE(140)] = 3624,
  [SMALL_STATE(141)] = 3639,
  [SMALL_STATE(142)] = 3654,
  [SMALL_STATE(143)] = 3673,
  [SMALL_STATE(144)] = 3694,
  [SMALL_STATE(145)] = 3715,
  [SMALL_STATE(146)] = 3736,
  [SMALL_STATE(147)] = 3757,
  [SMALL_STATE(148)] = 3778,
  [SMALL_STATE(149)] = 3799,
  [SMALL_STATE(150)] = 3814,
  [SMALL_STATE(151)] = 3835,
  [SMALL_STATE(152)] = 3856,
  [SMALL_STATE(153)] = 3871,
  [SMALL_STATE(154)] = 3886,
  [SMALL_STATE(155)] = 3907,
  [SMALL_STATE(156)] = 3930,
  [SMALL_STATE(157)] = 3945,
  [SMALL_STATE(158)] = 3966,
  [SMALL_STATE(159)] = 3981,
  [SMALL_STATE(160)] = 4002,
  [SMALL_STATE(161)] = 4017,
  [SMALL_STATE(162)] = 4038,
  [SMALL_STATE(163)] = 4053,
  [SMALL_STATE(164)] = 4068,
  [SMALL_STATE(165)] = 4085,
  [SMALL_STATE(166)] = 4100,
  [SMALL_STATE(167)] = 4115,
  [SMALL_STATE(168)] = 4136,
  [SMALL_STATE(169)] = 4157,
  [SMALL_STATE(170)] = 4178,
  [SMALL_STATE(171)] = 4199,
  [SMALL_STATE(172)] = 4220,
  [SMALL_STATE(173)] = 4241,
  [SMALL_STATE(174)] = 4262,
  [SMALL_STATE(175)] = 4283,
  [SMALL_STATE(176)] = 4304,
  [SMALL_STATE(177)] = 4319,
  [SMALL_STATE(178)] = 4341,
  [SMALL_STATE(179)] = 4361,
  [SMALL_STATE(180)] = 4375,
  [SMALL_STATE(181)] = 4393,
  [SMALL_STATE(182)] = 4411,
  [SMALL_STATE(183)] = 4433,
  [SMALL_STATE(184)] = 4449,
  [SMALL_STATE(185)] = 4463,
  [SMALL_STATE(186)] = 4477,
  [SMALL_STATE(187)] = 4491,
  [SMALL_STATE(188)] = 4511,
  [SMALL_STATE(189)] = 4531,
  [SMALL_STATE(190)] = 4549,
  [SMALL_STATE(191)] = 4563,
  [SMALL_STATE(192)] = 4581,
  [SMALL_STATE(193)] = 4595,
  [SMALL_STATE(194)] = 4609,
  [SMALL_STATE(195)] = 4623,
  [SMALL_STATE(196)] = 4637,
  [SMALL_STATE(197)] = 4651,
  [SMALL_STATE(198)] = 4665,
  [SMALL_STATE(199)] = 4683,
  [SMALL_STATE(200)] = 4705,
  [SMALL_STATE(201)] = 4719,
  [SMALL_STATE(202)] = 4733,
  [SMALL_STATE(203)] = 4747,
  [SMALL_STATE(204)] = 4767,
  [SMALL_STATE(205)] = 4781,
  [SMALL_STATE(206)] = 4795,
  [SMALL_STATE(207)] = 4809,
  [SMALL_STATE(208)] = 4823,
  [SMALL_STATE(209)] = 4841,
  [SMALL_STATE(210)] = 4859,
  [SMALL_STATE(211)] = 4873,
  [SMALL_STATE(212)] = 4887,
  [SMALL_STATE(213)] = 4907,
  [SMALL_STATE(214)] = 4927,
  [SMALL_STATE(215)] = 4947,
  [SMALL_STATE(216)] = 4967,
  [SMALL_STATE(217)] = 4987,
  [SMALL_STATE(218)] = 5001,
  [SMALL_STATE(219)] = 5021,
  [SMALL_STATE(220)] = 5041,
  [SMALL_STATE(221)] = 5061,
  [SMALL_STATE(222)] = 5075,
  [SMALL_STATE(223)] = 5088,
  [SMALL_STATE(224)] = 5103,
  [SMALL_STATE(225)] = 5118,
  [SMALL_STATE(226)] = 5133,
  [SMALL_STATE(227)] = 5148,
  [SMALL_STATE(228)] = 5161,
  [SMALL_STATE(229)] = 5174,
  [SMALL_STATE(230)] = 5187,
  [SMALL_STATE(231)] = 5202,
  [SMALL_STATE(232)] = 5217,
  [SMALL_STATE(233)] = 5232,
  [SMALL_STATE(234)] = 5245,
  [SMALL_STATE(235)] = 5258,
  [SMALL_STATE(236)] = 5271,
  [SMALL_STATE(237)] = 5284,
  [SMALL_STATE(238)] = 5297,
  [SMALL_STATE(239)] = 5314,
  [SMALL_STATE(240)] = 5331,
  [SMALL_STATE(241)] = 5344,
  [SMALL_STATE(242)] = 5357,
  [SMALL_STATE(243)] = 5372,
  [SMALL_STATE(244)] = 5385,
  [SMALL_STATE(245)] = 5398,
  [SMALL_STATE(246)] = 5411,
  [SMALL_STATE(247)] = 5426,
  [SMALL_STATE(248)] = 5439,
  [SMALL_STATE(249)] = 5452,
  [SMALL_STATE(250)] = 5465,
  [SMALL_STATE(251)] = 5482,
  [SMALL_STATE(252)] = 5495,
  [SMALL_STATE(253)] = 5506,
  [SMALL_STATE(254)] = 5517,
  [SMALL_STATE(255)] = 5532,
  [SMALL_STATE(256)] = 5545,
  [SMALL_STATE(257)] = 5558,
  [SMALL_STATE(258)] = 5569,
  [SMALL_STATE(259)] = 5582,
  [SMALL_STATE(260)] = 5593,
  [SMALL_STATE(261)] = 5606,
  [SMALL_STATE(262)] = 5621,
  [SMALL_STATE(263)] = 5634,
  [SMALL_STATE(264)] = 5651,
  [SMALL_STATE(265)] = 5662,
  [SMALL_STATE(266)] = 5673,
  [SMALL_STATE(267)] = 5690,
  [SMALL_STATE(268)] = 5707,
  [SMALL_STATE(269)] = 5722,
  [SMALL_STATE(270)] = 5739,
  [SMALL_STATE(271)] = 5750,
  [SMALL_STATE(272)] = 5767,
  [SMALL_STATE(273)] = 5780,
  [SMALL_STATE(274)] = 5795,
  [SMALL_STATE(275)] = 5809,
  [SMALL_STATE(276)] = 5823,
  [SMALL_STATE(277)] = 5837,
  [SMALL_STATE(278)] = 5849,
  [SMALL_STATE(279)] = 5863,
  [SMALL_STATE(280)] = 5877,
  [SMALL_STATE(281)] = 5891,
  [SMALL_STATE(282)] = 5903,
  [SMALL_STATE(283)] = 5915,
  [SMALL_STATE(284)] = 5927,
  [SMALL_STATE(285)] = 5939,
  [SMALL_STATE(286)] = 5951,
  [SMALL_STATE(287)] = 5963,
  [SMALL_STATE(288)] = 5975,
  [SMALL_STATE(289)] = 5987,
  [SMALL_STATE(290)] = 5999,
  [SMALL_STATE(291)] = 6011,
  [SMALL_STATE(292)] = 6023,
  [SMALL_STATE(293)] = 6035,
  [SMALL_STATE(294)] = 6049,
  [SMALL_STATE(295)] = 6063,
  [SMALL_STATE(296)] = 6073,
  [SMALL_STATE(297)] = 6085,
  [SMALL_STATE(298)] = 6099,
  [SMALL_STATE(299)] = 6113,
  [SMALL_STATE(300)] = 6125,
  [SMALL_STATE(301)] = 6137,
  [SMALL_STATE(302)] = 6149,
  [SMALL_STATE(303)] = 6161,
  [SMALL_STATE(304)] = 6173,
  [SMALL_STATE(305)] = 6183,
  [SMALL_STATE(306)] = 6193,
  [SMALL_STATE(307)] = 6203,
  [SMALL_STATE(308)] = 6213,
  [SMALL_STATE(309)] = 6223,
  [SMALL_STATE(310)] = 6233,
  [SMALL_STATE(311)] = 6245,
  [SMALL_STATE(312)] = 6255,
  [SMALL_STATE(313)] = 6269,
  [SMALL_STATE(314)] = 6283,
  [SMALL_STATE(315)] = 6293,
  [SMALL_STATE(316)] = 6307,
  [SMALL_STATE(317)] = 6321,
  [SMALL_STATE(318)] = 6335,
  [SMALL_STATE(319)] = 6349,
  [SMALL_STATE(320)] = 6363,
  [SMALL_STATE(321)] = 6373,
  [SMALL_STATE(322)] = 6383,
  [SMALL_STATE(323)] = 6397,
  [SMALL_STATE(324)] = 6407,
  [SMALL_STATE(325)] = 6421,
  [SMALL_STATE(326)] = 6435,
  [SMALL_STATE(327)] = 6449,
  [SMALL_STATE(328)] = 6463,
  [SMALL_STATE(329)] = 6477,
  [SMALL_STATE(330)] = 6489,
  [SMALL_STATE(331)] = 6503,
  [SMALL_STATE(332)] = 6517,
  [SMALL_STATE(333)] = 6531,
  [SMALL_STATE(334)] = 6545,
  [SMALL_STATE(335)] = 6559,
  [SMALL_STATE(336)] = 6573,
  [SMALL_STATE(337)] = 6587,
  [SMALL_STATE(338)] = 6601,
  [SMALL_STATE(339)] = 6615,
  [SMALL_STATE(340)] = 6629,
  [SMALL_STATE(341)] = 6643,
  [SMALL_STATE(342)] = 6657,
  [SMALL_STATE(343)] = 6671,
  [SMALL_STATE(344)] = 6685,
  [SMALL_STATE(345)] = 6699,
  [SMALL_STATE(346)] = 6713,
  [SMALL_STATE(347)] = 6727,
  [SMALL_STATE(348)] = 6741,
  [SMALL_STATE(349)] = 6755,
  [SMALL_STATE(350)] = 6769,
  [SMALL_STATE(351)] = 6779,
  [SMALL_STATE(352)] = 6790,
  [SMALL_STATE(353)] = 6799,
  [SMALL_STATE(354)] = 6810,
  [SMALL_STATE(355)] = 6821,
  [SMALL_STATE(356)] = 6832,
  [SMALL_STATE(357)] = 6845,
  [SMALL_STATE(358)] = 6856,
  [SMALL_STATE(359)] = 6865,
  [SMALL_STATE(360)] = 6876,
  [SMALL_STATE(361)] = 6885,
  [SMALL_STATE(362)] = 6896,
  [SMALL_STATE(363)] = 6907,
  [SMALL_STATE(364)] = 6916,
  [SMALL_STATE(365)] = 6927,
  [SMALL_STATE(366)] = 6936,
  [SMALL_STATE(367)] = 6947,
  [SMALL_STATE(368)] = 6958,
  [SMALL_STATE(369)] = 6969,
  [SMALL_STATE(370)] = 6978,
  [SMALL_STATE(371)] = 6987,
  [SMALL_STATE(372)] = 6998,
  [SMALL_STATE(373)] = 7007,
  [SMALL_STATE(374)] = 7016,
  [SMALL_STATE(375)] = 7025,
  [SMALL_STATE(376)] = 7036,
  [SMALL_STATE(377)] = 7047,
  [SMALL_STATE(378)] = 7056,
  [SMALL_STATE(379)] = 7067,
  [SMALL_STATE(380)] = 7076,
  [SMALL_STATE(381)] = 7087,
  [SMALL_STATE(382)] = 7100,
  [SMALL_STATE(383)] = 7111,
  [SMALL_STATE(384)] = 7122,
  [SMALL_STATE(385)] = 7135,
  [SMALL_STATE(386)] = 7143,
  [SMALL_STATE(387)] = 7151,
  [SMALL_STATE(388)] = 7159,
  [SMALL_STATE(389)] = 7167,
  [SMALL_STATE(390)] = 7175,
  [SMALL_STATE(391)] = 7183,
  [SMALL_STATE(392)] = 7191,
  [SMALL_STATE(393)] = 7199,
  [SMALL_STATE(394)] = 7207,
  [SMALL_STATE(395)] = 7215,
  [SMALL_STATE(396)] = 7223,
  [SMALL_STATE(397)] = 7231,
  [SMALL_STATE(398)] = 7239,
  [SMALL_STATE(399)] = 7247,
  [SMALL_STATE(400)] = 7255,
  [SMALL_STATE(401)] = 7263,
  [SMALL_STATE(402)] = 7271,
  [SMALL_STATE(403)] = 7281,
  [SMALL_STATE(404)] = 7289,
  [SMALL_STATE(405)] = 7297,
  [SMALL_STATE(406)] = 7305,
  [SMALL_STATE(407)] = 7313,
  [SMALL_STATE(408)] = 7321,
  [SMALL_STATE(409)] = 7329,
  [SMALL_STATE(410)] = 7337,
  [SMALL_STATE(411)] = 7345,
  [SMALL_STATE(412)] = 7355,
  [SMALL_STATE(413)] = 7363,
  [SMALL_STATE(414)] = 7371,
  [SMALL_STATE(415)] = 7379,
  [SMALL_STATE(416)] = 7387,
  [SMALL_STATE(417)] = 7395,
  [SMALL_STATE(418)] = 7403,
  [SMALL_STATE(419)] = 7411,
  [SMALL_STATE(420)] = 7421,
  [SMALL_STATE(421)] = 7429,
  [SMALL_STATE(422)] = 7437,
  [SMALL_STATE(423)] = 7447,
  [SMALL_STATE(424)] = 7455,
  [SMALL_STATE(425)] = 7463,
  [SMALL_STATE(426)] = 7471,
  [SMALL_STATE(427)] = 7479,
  [SMALL_STATE(428)] = 7487,
  [SMALL_STATE(429)] = 7495,
  [SMALL_STATE(430)] = 7503,
  [SMALL_STATE(431)] = 7511,
  [SMALL_STATE(432)] = 7519,
  [SMALL_STATE(433)] = 7527,
  [SMALL_STATE(434)] = 7535,
  [SMALL_STATE(435)] = 7543,
  [SMALL_STATE(436)] = 7551,
  [SMALL_STATE(437)] = 7559,
  [SMALL_STATE(438)] = 7567,
  [SMALL_STATE(439)] = 7575,
  [SMALL_STATE(440)] = 7583,
  [SMALL_STATE(441)] = 7591,
  [SMALL_STATE(442)] = 7599,
  [SMALL_STATE(443)] = 7607,
  [SMALL_STATE(444)] = 7615,
  [SMALL_STATE(445)] = 7623,
  [SMALL_STATE(446)] = 7631,
  [SMALL_STATE(447)] = 7639,
  [SMALL_STATE(448)] = 7647,
  [SMALL_STATE(449)] = 7657,
  [SMALL_STATE(450)] = 7665,
  [SMALL_STATE(451)] = 7673,
  [SMALL_STATE(452)] = 7681,
  [SMALL_STATE(453)] = 7689,
  [SMALL_STATE(454)] = 7697,
  [SMALL_STATE(455)] = 7705,
  [SMALL_STATE(456)] = 7713,
  [SMALL_STATE(457)] = 7721,
  [SMALL_STATE(458)] = 7729,
  [SMALL_STATE(459)] = 7737,
  [SMALL_STATE(460)] = 7745,
  [SMALL_STATE(461)] = 7753,
  [SMALL_STATE(462)] = 7761,
  [SMALL_STATE(463)] = 7769,
  [SMALL_STATE(464)] = 7777,
  [SMALL_STATE(465)] = 7785,
  [SMALL_STATE(466)] = 7793,
  [SMALL_STATE(467)] = 7801,
  [SMALL_STATE(468)] = 7809,
  [SMALL_STATE(469)] = 7817,
  [SMALL_STATE(470)] = 7825,
  [SMALL_STATE(471)] = 7833,
  [SMALL_STATE(472)] = 7841,
  [SMALL_STATE(473)] = 7849,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [7] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(359),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(375),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(390),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(396),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(387),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [51] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(111),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [57] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [60] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [63] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(142),
  [66] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(133),
  [69] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(16),
  [72] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(20),
  [75] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(15),
  [78] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(101),
  [81] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(238),
  [84] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(177),
  [87] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(359),
  [90] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [93] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(266),
  [96] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(58),
  [99] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(375),
  [102] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(390),
  [105] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(396),
  [108] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(387),
  [111] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [113] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [115] = {.entry = {.count = 1, .reusable = true}}, SHIFT(378),
  [117] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [119] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [121] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [123] = {.entry = {.count = 1, .reusable = true}}, SHIFT(148),
  [125] = {.entry = {.count = 1, .reusable = false}}, SHIFT(377),
  [127] = {.entry = {.count = 1, .reusable = true}}, SHIFT(421),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 2, 0, 37),
  [131] = {.entry = {.count = 1, .reusable = true}}, SHIFT(347),
  [133] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 2, 0, 37),
  [135] = {.entry = {.count = 1, .reusable = false}}, SHIFT(80),
  [137] = {.entry = {.count = 1, .reusable = false}}, SHIFT(215),
  [139] = {.entry = {.count = 1, .reusable = false}}, SHIFT(152),
  [141] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [143] = {.entry = {.count = 1, .reusable = true}}, SHIFT(348),
  [145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [149] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [151] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [153] = {.entry = {.count = 1, .reusable = false}}, SHIFT(186),
  [155] = {.entry = {.count = 1, .reusable = false}}, SHIFT(346),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [161] = {.entry = {.count = 1, .reusable = false}}, SHIFT(247),
  [163] = {.entry = {.count = 1, .reusable = false}}, SHIFT(249),
  [165] = {.entry = {.count = 1, .reusable = true}}, SHIFT(423),
  [167] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_continuation_value_repeat1, 1, 0, 0),
  [169] = {.entry = {.count = 1, .reusable = false}}, SHIFT(345),
  [171] = {.entry = {.count = 1, .reusable = false}}, SHIFT(104),
  [173] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [175] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_env_continuation_value_repeat1, 1, 0, 0),
  [177] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [179] = {.entry = {.count = 1, .reusable = false}}, SHIFT(220),
  [181] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unquoted_string, 1, 0, 0),
  [183] = {.entry = {.count = 1, .reusable = false}}, SHIFT(344),
  [185] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unquoted_string, 1, 0, 0),
  [187] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [189] = {.entry = {.count = 1, .reusable = false}}, SHIFT(38),
  [191] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0),
  [193] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(344),
  [196] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0),
  [198] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(37),
  [201] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(38),
  [204] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [208] = {.entry = {.count = 1, .reusable = false}}, SHIFT(107),
  [210] = {.entry = {.count = 1, .reusable = false}}, SHIFT(108),
  [212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [214] = {.entry = {.count = 1, .reusable = false}}, SHIFT(400),
  [216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(394),
  [218] = {.entry = {.count = 1, .reusable = false}}, SHIFT(172),
  [220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(388),
  [226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(434),
  [228] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0),
  [230] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(378),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0),
  [235] = {.entry = {.count = 1, .reusable = true}}, SHIFT(344),
  [237] = {.entry = {.count = 1, .reusable = true}}, SHIFT(346),
  [239] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_value_element, 1, 0, 0),
  [241] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [243] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_value_element, 1, 0, 0),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0),
  [247] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0), SHIFT_REPEAT(345),
  [250] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0), SHIFT_REPEAT(104),
  [253] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0), SHIFT_REPEAT(24),
  [256] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0),
  [258] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0), SHIFT_REPEAT(85),
  [261] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 2, 0, 0), SHIFT_REPEAT(220),
  [264] = {.entry = {.count = 1, .reusable = false}}, SHIFT(368),
  [266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(420),
  [272] = {.entry = {.count = 1, .reusable = false}}, SHIFT(156),
  [274] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0),
  [276] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(439),
  [279] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(57),
  [282] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(188),
  [285] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(420),
  [288] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(156),
  [291] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_instruction, 2, 0, 10),
  [293] = {.entry = {.count = 1, .reusable = false}}, SHIFT(439),
  [295] = {.entry = {.count = 1, .reusable = false}}, SHIFT(57),
  [297] = {.entry = {.count = 1, .reusable = false}}, SHIFT(188),
  [299] = {.entry = {.count = 1, .reusable = false}}, SHIFT(420),
  [301] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param, 4, 0, 67),
  [303] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param, 4, 0, 67),
  [305] = {.entry = {.count = 1, .reusable = true}}, SHIFT(381),
  [307] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param, 5, 0, 69),
  [309] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param, 5, 0, 69),
  [311] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0),
  [313] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0),
  [315] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0), SHIFT_REPEAT(381),
  [318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_expansion, 1, 0, 0),
  [320] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_immediate_expansion, 1, 0, 0),
  [322] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 1, 0, 1),
  [324] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 1, 0, 1),
  [326] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [328] = {.entry = {.count = 1, .reusable = false}}, SHIFT(129),
  [330] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 1, 0, 0),
  [332] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 1, 0, 0),
  [334] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0),
  [336] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0),
  [338] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0), SHIFT_REPEAT(313),
  [341] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0), SHIFT_REPEAT(129),
  [344] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 53),
  [346] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 53),
  [348] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 54),
  [350] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 1, 0, 54),
  [352] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 2, 0, 1),
  [354] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 2, 0, 1),
  [356] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 2, 0, 0),
  [358] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 2, 0, 0),
  [360] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0),
  [362] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(56),
  [365] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(75),
  [368] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(77),
  [371] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(54),
  [374] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0),
  [376] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(421),
  [379] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param_param, 3, 0, 70),
  [381] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param_param, 3, 0, 70),
  [383] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(347),
  [386] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(152),
  [389] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(153),
  [392] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_imm_expansion, 2, 0, 44),
  [394] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_imm_expansion, 2, 0, 44),
  [396] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion_body, 1, 0, 0),
  [398] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion_body, 1, 0, 0),
  [400] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion_body, 3, 0, 63),
  [402] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion_body, 3, 0, 63),
  [404] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_fragment, 1, 0, 0),
  [406] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shell_fragment, 1, 0, 0),
  [408] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 71),
  [410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 71),
  [412] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 16),
  [414] = {.entry = {.count = 1, .reusable = false}}, SHIFT(184),
  [416] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [418] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 16),
  [420] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 2, 0, 0),
  [422] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [426] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 1, 0, 19),
  [428] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 34),
  [430] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 34),
  [432] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 7),
  [434] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 7),
  [436] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 1, 0, 0),
  [438] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 4),
  [440] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 4),
  [442] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [444] = {.entry = {.count = 1, .reusable = false}}, SHIFT(406),
  [446] = {.entry = {.count = 1, .reusable = false}}, SHIFT(200),
  [448] = {.entry = {.count = 1, .reusable = false}}, SHIFT(82),
  [450] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [452] = {.entry = {.count = 1, .reusable = true}}, SHIFT(416),
  [454] = {.entry = {.count = 1, .reusable = true}}, SHIFT(472),
  [456] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [458] = {.entry = {.count = 1, .reusable = false}}, SHIFT(106),
  [460] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 15),
  [462] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 15),
  [464] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 16),
  [466] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 16),
  [468] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 0),
  [470] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 0),
  [472] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(105),
  [475] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(106),
  [478] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(107),
  [481] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(108),
  [484] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(394),
  [487] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 15),
  [489] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 15),
  [491] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_user_name_or_group_repeat1, 2, 0, 0),
  [493] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_user_name_or_group_repeat1, 2, 0, 0), SHIFT_REPEAT(265),
  [496] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_user_name_or_group_repeat1, 2, 0, 0), SHIFT_REPEAT(332),
  [499] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0),
  [501] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0),
  [503] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(340),
  [506] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(190),
  [509] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_param, 4, 0, 64),
  [511] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_param, 4, 0, 64),
  [513] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_tag, 2, 0, 48),
  [515] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_tag, 2, 0, 48),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [519] = {.entry = {.count = 1, .reusable = false}}, SHIFT(190),
  [521] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0),
  [523] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0),
  [525] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(388),
  [528] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [530] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(184),
  [533] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(349),
  [536] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [538] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(348),
  [541] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(185),
  [544] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(186),
  [547] = {.entry = {.count = 1, .reusable = false}}, SHIFT(118),
  [549] = {.entry = {.count = 1, .reusable = false}}, SHIFT(76),
  [551] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [553] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_name_or_group, 2, 0, 19),
  [555] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 5),
  [557] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 5),
  [559] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(335),
  [562] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0),
  [564] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(200),
  [567] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(76),
  [570] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(76),
  [573] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 6),
  [575] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 1, 0, 6),
  [577] = {.entry = {.count = 1, .reusable = false}}, SHIFT(140),
  [579] = {.entry = {.count = 1, .reusable = false}}, SHIFT(79),
  [581] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [583] = {.entry = {.count = 1, .reusable = false}}, SHIFT(124),
  [585] = {.entry = {.count = 1, .reusable = false}}, SHIFT(285),
  [587] = {.entry = {.count = 1, .reusable = false}}, SHIFT(81),
  [589] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [591] = {.entry = {.count = 1, .reusable = false}}, SHIFT(289),
  [593] = {.entry = {.count = 1, .reusable = false}}, SHIFT(427),
  [595] = {.entry = {.count = 1, .reusable = false}}, SHIFT(380),
  [597] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [599] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [601] = {.entry = {.count = 1, .reusable = false}}, SHIFT(354),
  [603] = {.entry = {.count = 1, .reusable = false}}, SHIFT(116),
  [605] = {.entry = {.count = 1, .reusable = false}}, SHIFT(73),
  [607] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [609] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 0),
  [611] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 0),
  [613] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0),
  [615] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(322),
  [618] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(164),
  [621] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(256),
  [624] = {.entry = {.count = 1, .reusable = false}}, SHIFT(60),
  [626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(329),
  [632] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 15),
  [634] = {.entry = {.count = 1, .reusable = false}}, SHIFT(245),
  [636] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [638] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 15),
  [640] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 4),
  [642] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 4),
  [644] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 0),
  [646] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 0),
  [648] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 15),
  [650] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 15),
  [652] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_digest, 2, 0, 50),
  [654] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_digest, 2, 0, 50),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(342),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [660] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 4),
  [662] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 4),
  [664] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 0),
  [666] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 0),
  [668] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
  [674] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_user_name_or_group, 1, 0, 0),
  [676] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0),
  [678] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0),
  [680] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0), SHIFT_REPEAT(342),
  [683] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0), SHIFT_REPEAT(255),
  [686] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_value_element_repeat1, 1, 0, 68),
  [688] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_env_value_element_repeat1, 1, 0, 68),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(298),
  [692] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(446),
  [696] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(245),
  [699] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(274),
  [702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [704] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(346),
  [707] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(247),
  [710] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(249),
  [713] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_quoted_string, 2, 0, 0),
  [715] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_double_quoted_string, 2, 0, 0),
  [717] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_quoted_string, 2, 0, 0),
  [719] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_single_quoted_string, 2, 0, 0),
  [721] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_quoted_string, 3, 0, 0),
  [723] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_double_quoted_string, 3, 0, 0),
  [725] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_quoted_string, 3, 0, 0),
  [727] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_single_quoted_string, 3, 0, 0),
  [729] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion, 2, 0, 0),
  [731] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion, 2, 0, 0),
  [733] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_instruction, 2, 0, 12),
  [735] = {.entry = {.count = 1, .reusable = false}}, SHIFT(322),
  [737] = {.entry = {.count = 1, .reusable = false}}, SHIFT(164),
  [739] = {.entry = {.count = 1, .reusable = false}}, SHIFT(256),
  [741] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(172),
  [744] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(132),
  [747] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(327),
  [750] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(434),
  [753] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 1, 0, 45),
  [755] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [757] = {.entry = {.count = 1, .reusable = true}}, SHIFT(309),
  [759] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0),
  [761] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0), SHIFT_REPEAT(312),
  [764] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0), SHIFT_REPEAT(309),
  [767] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 1, 0, 31),
  [769] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 1, 0, 31),
  [771] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 1, 0, 0),
  [773] = {.entry = {.count = 1, .reusable = false}}, SHIFT(296),
  [775] = {.entry = {.count = 1, .reusable = true}}, SHIFT(326),
  [777] = {.entry = {.count = 1, .reusable = true}}, SHIFT(358),
  [779] = {.entry = {.count = 1, .reusable = true}}, SHIFT(310),
  [781] = {.entry = {.count = 1, .reusable = true}}, SHIFT(411),
  [783] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_flag_param, 2, 0, 39),
  [785] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_flag_param, 2, 0, 39),
  [787] = {.entry = {.count = 1, .reusable = false}}, SHIFT(287),
  [789] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [791] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 2, 0, 25),
  [793] = {.entry = {.count = 1, .reusable = true}}, SHIFT(323),
  [795] = {.entry = {.count = 1, .reusable = true}}, SHIFT(338),
  [797] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 3, 0, 55),
  [799] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 3, 0, 55),
  [801] = {.entry = {.count = 1, .reusable = true}}, SHIFT(322),
  [803] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [805] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [807] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 2, 0, 0),
  [809] = {.entry = {.count = 1, .reusable = true}}, SHIFT(360),
  [811] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [813] = {.entry = {.count = 1, .reusable = true}}, SHIFT(363),
  [815] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 3, 0, 57),
  [817] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 3, 0, 57),
  [819] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 1, 0, 25),
  [821] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(296),
  [824] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(326),
  [827] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(287),
  [830] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(336),
  [833] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 1, 0, 3),
  [835] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 1, 0, 3),
  [837] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [839] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [841] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 1, 0, 0),
  [843] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 1, 0, 0),
  [845] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_value, 1, 0, 0),
  [847] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 2, 0, 0),
  [849] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 2, 0, 0), SHIFT_REPEAT(323),
  [852] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 2, 0, 0), SHIFT_REPEAT(338),
  [855] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 2, 0, 45),
  [857] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 1, 0, 11),
  [859] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 1, 0, 11),
  [861] = {.entry = {.count = 1, .reusable = false}}, SHIFT(260),
  [863] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 2, 0, 0),
  [865] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [867] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [869] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_instruction, 2, 0, 14),
  [871] = {.entry = {.count = 1, .reusable = false}}, SHIFT(408),
  [873] = {.entry = {.count = 1, .reusable = false}}, SHIFT(310),
  [875] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0),
  [877] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(408),
  [880] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(310),
  [883] = {.entry = {.count = 1, .reusable = false}}, SHIFT(135),
  [885] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [887] = {.entry = {.count = 1, .reusable = true}}, SHIFT(337),
  [889] = {.entry = {.count = 1, .reusable = false}}, SHIFT(187),
  [891] = {.entry = {.count = 1, .reusable = false}}, SHIFT(119),
  [893] = {.entry = {.count = 1, .reusable = false}}, SHIFT(244),
  [895] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [897] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 2, 0, 0),
  [899] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(472),
  [902] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(180),
  [905] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_add_instruction, 3, 0, 40),
  [907] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [909] = {.entry = {.count = 1, .reusable = true}}, SHIFT(334),
  [911] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 1, 0, 38),
  [913] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 1, 0, 38),
  [915] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(187),
  [918] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0),
  [920] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(244),
  [923] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(187),
  [926] = {.entry = {.count = 1, .reusable = false}}, SHIFT(212),
  [928] = {.entry = {.count = 1, .reusable = false}}, SHIFT(425),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [932] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_copy_instruction, 3, 0, 41),
  [934] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 1, 0, 47),
  [936] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 1, 0, 47),
  [938] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_add_instruction, 4, 0, 40),
  [940] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 1, 0, 35),
  [942] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 1, 0, 35),
  [944] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_copy_instruction, 4, 0, 41),
  [946] = {.entry = {.count = 1, .reusable = false}}, SHIFT(440),
  [948] = {.entry = {.count = 1, .reusable = false}}, SHIFT(214),
  [950] = {.entry = {.count = 1, .reusable = false}}, SHIFT(141),
  [952] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [954] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [956] = {.entry = {.count = 1, .reusable = false}}, SHIFT(216),
  [958] = {.entry = {.count = 1, .reusable = false}}, SHIFT(286),
  [960] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [962] = {.entry = {.count = 1, .reusable = false}}, SHIFT(290),
  [964] = {.entry = {.count = 1, .reusable = false}}, SHIFT(219),
  [966] = {.entry = {.count = 1, .reusable = false}}, SHIFT(382),
  [968] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [970] = {.entry = {.count = 1, .reusable = false}}, SHIFT(355),
  [972] = {.entry = {.count = 1, .reusable = false}}, SHIFT(178),
  [974] = {.entry = {.count = 1, .reusable = false}}, SHIFT(117),
  [976] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [978] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_copy_instruction, 5, 0, 41),
  [980] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0),
  [982] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0),
  [984] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 3, 0, 8),
  [986] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_command, 2, 0, 0),
  [988] = {.entry = {.count = 1, .reusable = false}}, SHIFT(114),
  [990] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_healthcheck_instruction, 2, 0, 27),
  [992] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_healthcheck_instruction_repeat1, 1, 0, 0),
  [994] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_add_instruction, 4, 0, 40),
  [996] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0),
  [998] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0), SHIFT_REPEAT(114),
  [1001] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [1003] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [1005] = {.entry = {.count = 1, .reusable = true}}, SHIFT(343),
  [1007] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [1009] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 4, 0, 8),
  [1011] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 1, 0, 36),
  [1013] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_single_quoted_string_repeat1, 1, 0, 36),
  [1015] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_add_instruction, 5, 0, 40),
  [1017] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0),
  [1019] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0), SHIFT_REPEAT(277),
  [1022] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0), SHIFT_REPEAT(250),
  [1025] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_user_name_or_group_fragment, 1, 0, 0),
  [1027] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_copy_instruction, 4, 0, 41),
  [1029] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 1, 0, 49),
  [1031] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_digest_repeat1, 1, 0, 49),
  [1033] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 1, 0, 0),
  [1035] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 1, 0, 0),
  [1037] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 2, 0, 11),
  [1039] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 2, 0, 11),
  [1041] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_command, 1, 0, 0),
  [1043] = {.entry = {.count = 1, .reusable = false}}, SHIFT(374),
  [1045] = {.entry = {.count = 1, .reusable = false}}, SHIFT(277),
  [1047] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [1049] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_immediate_user_name_or_group_fragment, 1, 0, 42),
  [1051] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [1053] = {.entry = {.count = 1, .reusable = true}}, SHIFT(339),
  [1055] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 2, 0, 8),
  [1057] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 2, 0, 32),
  [1059] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 2, 0, 32),
  [1061] = {.entry = {.count = 1, .reusable = false}}, SHIFT(365),
  [1063] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [1065] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat2, 2, 0, 0),
  [1067] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(334),
  [1070] = {.entry = {.count = 1, .reusable = true}}, SHIFT(458),
  [1072] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [1074] = {.entry = {.count = 1, .reusable = false}}, SHIFT(110),
  [1076] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_volume_instruction, 2, 0, 18),
  [1078] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [1080] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 1, 0, 52),
  [1082] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_json_string_repeat1, 1, 0, 52),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [1086] = {.entry = {.count = 1, .reusable = true}}, SHIFT(370),
  [1088] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0), SHIFT_REPEAT(110),
  [1091] = {.entry = {.count = 1, .reusable = true}}, SHIFT(397),
  [1093] = {.entry = {.count = 1, .reusable = true}}, SHIFT(373),
  [1095] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0),
  [1097] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 3, 0, 58),
  [1099] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 3, 0, 58),
  [1101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_continuation_value, 1, 0, 0),
  [1103] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [1105] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0),
  [1107] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [1110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(405),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [1114] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 1, 0, 65),
  [1116] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 1, 0, 0),
  [1118] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 1, 0, 0),
  [1120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(464),
  [1122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(350),
  [1124] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_json_string_array_repeat1, 2, 0, 0), SHIFT_REPEAT(198),
  [1127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_json_string_array_repeat1, 2, 0, 0),
  [1129] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_heredoc_block_repeat1, 2, 0, 0), SHIFT_REPEAT(397),
  [1132] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_heredoc_block_repeat1, 2, 0, 0),
  [1134] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_continuation_value, 2, 0, 0),
  [1136] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_continuation_value_repeat1, 2, 0, 0),
  [1138] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_continuation_value_repeat1, 2, 0, 0), SHIFT_REPEAT(11),
  [1141] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_volume_instruction, 3, 0, 18),
  [1143] = {.entry = {.count = 1, .reusable = true}}, SHIFT(454),
  [1145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [1147] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_stopsignal_value_repeat1, 1, 0, 43),
  [1149] = {.entry = {.count = 1, .reusable = true}}, SHIFT(386),
  [1151] = {.entry = {.count = 1, .reusable = true}}, SHIFT(437),
  [1153] = {.entry = {.count = 1, .reusable = true}}, SHIFT(456),
  [1155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [1157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(352),
  [1159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(459),
  [1161] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [1163] = {.entry = {.count = 1, .reusable = true}}, SHIFT(379),
  [1165] = {.entry = {.count = 1, .reusable = true}}, SHIFT(462),
  [1167] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [1169] = {.entry = {.count = 1, .reusable = true}}, SHIFT(460),
  [1171] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [1173] = {.entry = {.count = 1, .reusable = true}}, SHIFT(461),
  [1175] = {.entry = {.count = 1, .reusable = true}}, SHIFT(304),
  [1177] = {.entry = {.count = 1, .reusable = true}}, SHIFT(465),
  [1179] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [1181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(385),
  [1183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [1185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(466),
  [1187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [1189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(467),
  [1191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [1193] = {.entry = {.count = 1, .reusable = true}}, SHIFT(471),
  [1195] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [1197] = {.entry = {.count = 1, .reusable = true}}, SHIFT(468),
  [1199] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [1201] = {.entry = {.count = 1, .reusable = true}}, SHIFT(469),
  [1203] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [1205] = {.entry = {.count = 1, .reusable = true}}, SHIFT(470),
  [1207] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [1209] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 2, 0, 23),
  [1211] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [1213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 3, 0, 0),
  [1215] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 3, 0, 2),
  [1217] = {.entry = {.count = 1, .reusable = false}}, SHIFT(267),
  [1219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_instruction, 2, 0, 20),
  [1221] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [1223] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_key, 1, 0, 13),
  [1225] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [1227] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [1229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 2, 0, 0),
  [1231] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 2, 0, 22),
  [1233] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [1235] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0),
  [1237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_element, 1, 0, 0),
  [1239] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [1241] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [1243] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string, 3, 0, 0),
  [1245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 2, 0, 2),
  [1247] = {.entry = {.count = 1, .reusable = false}}, SHIFT(239),
  [1249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 2, 0, 33),
  [1251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 2, 0, 33),
  [1253] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [1255] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [1257] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 4, 0, 0),
  [1259] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_heredoc_block, 3, 0, 0),
  [1261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string, 2, 0, 0),
  [1263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_env_continuation_value_repeat1, 2, 0, 0),
  [1265] = {.entry = {.count = 1, .reusable = false}}, SHIFT(455),
  [1267] = {.entry = {.count = 1, .reusable = false}}, SHIFT(399),
  [1269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_heredoc_block, 2, 0, 0),
  [1271] = {.entry = {.count = 1, .reusable = false}}, SHIFT(413),
  [1273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 3, 0, 51),
  [1275] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 3, 0, 51),
  [1277] = {.entry = {.count = 1, .reusable = false}}, SHIFT(438),
  [1279] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_instruction, 1, 0, 0),
  [1281] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [1283] = {.entry = {.count = 1, .reusable = false}}, SHIFT(436),
  [1285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_instruction, 2, 0, 26),
  [1287] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_spaced_env_pair, 3, 0, 59),
  [1289] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [1291] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cross_build_instruction, 2, 0, 30),
  [1293] = {.entry = {.count = 1, .reusable = false}}, SHIFT(395),
  [1295] = {.entry = {.count = 1, .reusable = true}}, SHIFT(372),
  [1297] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_volume_instruction, 2, 0, 18),
  [1299] = {.entry = {.count = 1, .reusable = true}}, SHIFT(384),
  [1301] = {.entry = {.count = 1, .reusable = true}}, SHIFT(272),
  [1303] = {.entry = {.count = 1, .reusable = false}}, SHIFT(67),
  [1305] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [1307] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1309] = {.entry = {.count = 1, .reusable = false}}, SHIFT(415),
  [1311] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 5, 0, 66),
  [1313] = {.entry = {.count = 1, .reusable = true}}, SHIFT(291),
  [1315] = {.entry = {.count = 1, .reusable = false}}, SHIFT(183),
  [1317] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_healthcheck_instruction, 3, 0, 27),
  [1319] = {.entry = {.count = 1, .reusable = true}}, SHIFT(448),
  [1321] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cmd_instruction, 2, 0, 9),
  [1323] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [1325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [1327] = {.entry = {.count = 1, .reusable = false}}, SHIFT(295),
  [1329] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [1331] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [1333] = {.entry = {.count = 1, .reusable = false}}, SHIFT(356),
  [1335] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_spaced_label_pair, 3, 0, 56),
  [1337] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [1339] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_instruction, 4, 0, 60),
  [1341] = {.entry = {.count = 1, .reusable = true}}, SHIFT(303),
  [1343] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_instruction, 2, 0, 28),
  [1345] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 4, 0, 61),
  [1347] = {.entry = {.count = 1, .reusable = true}}, SHIFT(308),
  [1349] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_entrypoint_instruction, 2, 0, 17),
  [1351] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [1353] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_maintainer_instruction, 2, 0, 29),
  [1355] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [1357] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [1359] = {.entry = {.count = 1, .reusable = true}}, SHIFT(422),
  [1361] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [1363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_onbuild_instruction, 2, 0, 24),
  [1365] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [1367] = {.entry = {.count = 1, .reusable = true}}, SHIFT(442),
  [1369] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [1371] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [1373] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [1375] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_workdir_instruction, 2, 0, 21),
  [1377] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [1379] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [1381] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [1383] = {.entry = {.count = 1, .reusable = false}}, SHIFT(401),
  [1385] = {.entry = {.count = 1, .reusable = true}}, SHIFT(402),
  [1387] = {.entry = {.count = 1, .reusable = false}}, SHIFT(410),
  [1389] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [1391] = {.entry = {.count = 1, .reusable = false}}, SHIFT(418),
  [1393] = {.entry = {.count = 1, .reusable = false}}, SHIFT(426),
  [1395] = {.entry = {.count = 1, .reusable = false}}, SHIFT(429),
  [1397] = {.entry = {.count = 1, .reusable = false}}, SHIFT(432),
  [1399] = {.entry = {.count = 1, .reusable = false}}, SHIFT(435),
  [1401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 4, 0, 46),
  [1403] = {.entry = {.count = 1, .reusable = false}}, SHIFT(441),
  [1405] = {.entry = {.count = 1, .reusable = false}}, SHIFT(443),
  [1407] = {.entry = {.count = 1, .reusable = false}}, SHIFT(445),
  [1409] = {.entry = {.count = 1, .reusable = false}}, SHIFT(447),
  [1411] = {.entry = {.count = 1, .reusable = false}}, SHIFT(449),
  [1413] = {.entry = {.count = 1, .reusable = false}}, SHIFT(451),
  [1415] = {.entry = {.count = 1, .reusable = false}}, SHIFT(452),
  [1417] = {.entry = {.count = 1, .reusable = false}}, SHIFT(453),
  [1419] = {.entry = {.count = 1, .reusable = true}}, SHIFT(457),
  [1421] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 4, 0, 62),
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
