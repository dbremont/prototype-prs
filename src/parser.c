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
#define STATE_COUNT 278
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 192
#define ALIAS_COUNT 0
#define TOKEN_COUNT 101
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  anon_sym_record = 1,
  anon_sym_LBRACE = 2,
  anon_sym_RBRACE = 3,
  anon_sym_SEMI = 4,
  anon_sym_content = 5,
  anon_sym_COLON = 6,
  anon_sym_detail = 7,
  anon_sym_resource_DASHtype = 8,
  anon_sym_uri = 9,
  anon_sym_retention_DASHpolicy = 10,
  anon_sym_temporal_DASHmetadata = 11,
  anon_sym_created_DASHat = 12,
  anon_sym_updated_DASHat = 13,
  anon_sym_valid_DASHfrom = 14,
  anon_sym_valid_DASHuntil = 15,
  anon_sym_deadline = 16,
  anon_sym_recurrence = 17,
  anon_sym_orientation = 18,
  anon_sym_retrospective = 19,
  anon_sym_present = 20,
  anon_sym_prospective = 21,
  anon_sym_projection_DASHhorizon = 22,
  anon_sym_contextual_DASHmetadata = 23,
  anon_sym_project_DASHcontext = 24,
  anon_sym_organizational_DASHcontext = 25,
  anon_sym_strategic_DASHcontext = 26,
  anon_sym_emotional_DASHcontext = 27,
  anon_sym_environmental_DASHcontext = 28,
  anon_sym_location_DASHcontext = 29,
  anon_sym_epistemic_DASHmetadata = 30,
  anon_sym_confidence = 31,
  anon_sym_validation_DASHstate = 32,
  anon_sym_confirmed = 33,
  anon_sym_speculative = 34,
  anon_sym_inferred = 35,
  anon_sym_disputed = 36,
  anon_sym_evidence_DASHsource = 37,
  anon_sym_inference_DASHstatus = 38,
  anon_sym_certainty_DASHlevel = 39,
  anon_sym_operational_DASHmetadata = 40,
  anon_sym_execution_DASHstate = 41,
  anon_sym_pending = 42,
  anon_sym_active = 43,
  anon_sym_blocked = 44,
  anon_sym_delegated = 45,
  anon_sym_completed = 46,
  anon_sym_priority = 47,
  anon_sym_critical = 48,
  anon_sym_high = 49,
  anon_sym_medium = 50,
  anon_sym_low = 51,
  anon_sym_delegation = 52,
  anon_sym_coordination_DASHstate = 53,
  anon_sym_actionability = 54,
  anon_sym_lifecycle_DASHmetadata = 55,
  anon_sym_state = 56,
  anon_sym_created = 57,
  anon_sym_revised = 58,
  anon_sym_deprecated = 59,
  anon_sym_archived = 60,
  anon_sym_invalidated = 61,
  anon_sym_superseded = 62,
  anon_sym_revision = 63,
  anon_sym_superseded_DASHby = 64,
  anon_sym_archived_DASHat = 65,
  anon_sym_relational_DASHmetadata = 66,
  anon_sym_LPAREN = 67,
  anon_sym_COMMA = 68,
  anon_sym_RPAREN = 69,
  anon_sym_depends_DASHon = 70,
  anon_sym_supports = 71,
  anon_sym_supersedes = 72,
  anon_sym_contradicts = 73,
  anon_sym_references = 74,
  anon_sym_derived_DASHfrom = 75,
  anon_sym_causes = 76,
  anon_sym_related_DASHto = 77,
  anon_sym_general_DASHmetadata = 78,
  anon_sym_classification = 79,
  anon_sym_tags = 80,
  anon_sym_domain = 81,
  anon_sym_cognitive_DASHcategory = 82,
  anon_sym_operational_DASHcategory = 83,
  anon_sym_LBRACK = 84,
  anon_sym_RBRACK = 85,
  sym_null = 86,
  anon_sym_permanent = 87,
  anon_sym_temporary = 88,
  anon_sym_archive_DASHon_DASHcompletion = 89,
  anon_sym_review_DASHperiodic = 90,
  anon_sym_PERCENT = 91,
  sym_identifier = 92,
  anon_sym_DQUOTE = 93,
  aux_sym_string_token1 = 94,
  sym_number = 95,
  anon_sym_true = 96,
  anon_sym_false = 97,
  anon_sym_LPAREN_STAR = 98,
  aux_sym_comment_token1 = 99,
  anon_sym_STAR_RPAREN = 100,
  sym_document = 101,
  sym_record_entry = 102,
  sym_record = 103,
  sym_record_id = 104,
  sym_record_field_list = 105,
  sym_record_field = 106,
  sym_record_content = 107,
  sym_record_detail = 108,
  sym_resource_type_field = 109,
  sym_uri_field = 110,
  sym_record_retention_policy = 111,
  sym_temporal_metadata = 112,
  sym_temporal_field_list = 113,
  sym_temporal_field = 114,
  sym_created_at = 115,
  sym_updated_at = 116,
  sym_valid_from = 117,
  sym_valid_until = 118,
  sym_deadline = 119,
  sym_recurrence = 120,
  sym_temporal_orientation = 121,
  sym_projection_horizon = 122,
  sym_contextual_metadata = 123,
  sym_contextual_field_list = 124,
  sym_contextual_field = 125,
  sym_project_context = 126,
  sym_organizational_context = 127,
  sym_strategic_context = 128,
  sym_emotional_context = 129,
  sym_environmental_context = 130,
  sym_location_context = 131,
  sym_epistemic_metadata = 132,
  sym_epistemic_field_list = 133,
  sym_epistemic_field = 134,
  sym_confidence = 135,
  sym_validation_state = 136,
  sym_evidence_source = 137,
  sym_inference_status = 138,
  sym_certainty_level = 139,
  sym_operational_metadata = 140,
  sym_operational_field_list = 141,
  sym_operational_field = 142,
  sym_execution_state = 143,
  sym_priority = 144,
  sym_delegation = 145,
  sym_coordination_state = 146,
  sym_actionability = 147,
  sym_lifecycle_metadata = 148,
  sym_lifecycle_field_list = 149,
  sym_lifecycle_field = 150,
  sym_lifecycle_state = 151,
  sym_revision = 152,
  sym_superseded_by = 153,
  sym_archived_at = 154,
  sym_relational_metadata = 155,
  sym_relation_list = 156,
  sym_relation = 157,
  sym_relation_type = 158,
  sym_record_general_metadata = 159,
  sym_general_metadata_field_list = 160,
  sym_general_metadata_field = 161,
  sym_classification = 162,
  sym_tags = 163,
  sym_domain = 164,
  sym_cognitive_category = 165,
  sym_operational_category = 166,
  sym_structured_value = 167,
  sym_object = 168,
  sym_pair_list = 169,
  sym_pair = 170,
  sym_list = 171,
  sym_structured_value_list = 172,
  sym_retention_policy_value = 173,
  sym_timestamp = 174,
  sym_duration = 175,
  sym_percentage = 176,
  sym_string = 177,
  sym_boolean = 178,
  sym_comment = 179,
  aux_sym_document_repeat1 = 180,
  aux_sym_record_field_list_repeat1 = 181,
  aux_sym_temporal_field_list_repeat1 = 182,
  aux_sym_contextual_field_list_repeat1 = 183,
  aux_sym_epistemic_field_list_repeat1 = 184,
  aux_sym_operational_field_list_repeat1 = 185,
  aux_sym_lifecycle_field_list_repeat1 = 186,
  aux_sym_relation_list_repeat1 = 187,
  aux_sym_general_metadata_field_list_repeat1 = 188,
  aux_sym_pair_list_repeat1 = 189,
  aux_sym_structured_value_list_repeat1 = 190,
  aux_sym_string_repeat1 = 191,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_record] = "record",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_SEMI] = ";",
  [anon_sym_content] = "content",
  [anon_sym_COLON] = ":",
  [anon_sym_detail] = "detail",
  [anon_sym_resource_DASHtype] = "resource-type",
  [anon_sym_uri] = "uri",
  [anon_sym_retention_DASHpolicy] = "retention-policy",
  [anon_sym_temporal_DASHmetadata] = "temporal-metadata",
  [anon_sym_created_DASHat] = "created-at",
  [anon_sym_updated_DASHat] = "updated-at",
  [anon_sym_valid_DASHfrom] = "valid-from",
  [anon_sym_valid_DASHuntil] = "valid-until",
  [anon_sym_deadline] = "deadline",
  [anon_sym_recurrence] = "recurrence",
  [anon_sym_orientation] = "orientation",
  [anon_sym_retrospective] = "retrospective",
  [anon_sym_present] = "present",
  [anon_sym_prospective] = "prospective",
  [anon_sym_projection_DASHhorizon] = "projection-horizon",
  [anon_sym_contextual_DASHmetadata] = "contextual-metadata",
  [anon_sym_project_DASHcontext] = "project-context",
  [anon_sym_organizational_DASHcontext] = "organizational-context",
  [anon_sym_strategic_DASHcontext] = "strategic-context",
  [anon_sym_emotional_DASHcontext] = "emotional-context",
  [anon_sym_environmental_DASHcontext] = "environmental-context",
  [anon_sym_location_DASHcontext] = "location-context",
  [anon_sym_epistemic_DASHmetadata] = "epistemic-metadata",
  [anon_sym_confidence] = "confidence",
  [anon_sym_validation_DASHstate] = "validation-state",
  [anon_sym_confirmed] = "confirmed",
  [anon_sym_speculative] = "speculative",
  [anon_sym_inferred] = "inferred",
  [anon_sym_disputed] = "disputed",
  [anon_sym_evidence_DASHsource] = "evidence-source",
  [anon_sym_inference_DASHstatus] = "inference-status",
  [anon_sym_certainty_DASHlevel] = "certainty-level",
  [anon_sym_operational_DASHmetadata] = "operational-metadata",
  [anon_sym_execution_DASHstate] = "execution-state",
  [anon_sym_pending] = "pending",
  [anon_sym_active] = "active",
  [anon_sym_blocked] = "blocked",
  [anon_sym_delegated] = "delegated",
  [anon_sym_completed] = "completed",
  [anon_sym_priority] = "priority",
  [anon_sym_critical] = "critical",
  [anon_sym_high] = "high",
  [anon_sym_medium] = "medium",
  [anon_sym_low] = "low",
  [anon_sym_delegation] = "delegation",
  [anon_sym_coordination_DASHstate] = "coordination-state",
  [anon_sym_actionability] = "actionability",
  [anon_sym_lifecycle_DASHmetadata] = "lifecycle-metadata",
  [anon_sym_state] = "state",
  [anon_sym_created] = "created",
  [anon_sym_revised] = "revised",
  [anon_sym_deprecated] = "deprecated",
  [anon_sym_archived] = "archived",
  [anon_sym_invalidated] = "invalidated",
  [anon_sym_superseded] = "superseded",
  [anon_sym_revision] = "revision",
  [anon_sym_superseded_DASHby] = "superseded-by",
  [anon_sym_archived_DASHat] = "archived-at",
  [anon_sym_relational_DASHmetadata] = "relational-metadata",
  [anon_sym_LPAREN] = "(",
  [anon_sym_COMMA] = ",",
  [anon_sym_RPAREN] = ")",
  [anon_sym_depends_DASHon] = "depends-on",
  [anon_sym_supports] = "supports",
  [anon_sym_supersedes] = "supersedes",
  [anon_sym_contradicts] = "contradicts",
  [anon_sym_references] = "references",
  [anon_sym_derived_DASHfrom] = "derived-from",
  [anon_sym_causes] = "causes",
  [anon_sym_related_DASHto] = "related-to",
  [anon_sym_general_DASHmetadata] = "general-metadata",
  [anon_sym_classification] = "classification",
  [anon_sym_tags] = "tags",
  [anon_sym_domain] = "domain",
  [anon_sym_cognitive_DASHcategory] = "cognitive-category",
  [anon_sym_operational_DASHcategory] = "operational-category",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [sym_null] = "null",
  [anon_sym_permanent] = "permanent",
  [anon_sym_temporary] = "temporary",
  [anon_sym_archive_DASHon_DASHcompletion] = "archive-on-completion",
  [anon_sym_review_DASHperiodic] = "review-periodic",
  [anon_sym_PERCENT] = "%",
  [sym_identifier] = "identifier",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_token1] = "string_token1",
  [sym_number] = "number",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [anon_sym_LPAREN_STAR] = "(*",
  [aux_sym_comment_token1] = "comment_token1",
  [anon_sym_STAR_RPAREN] = "*)",
  [sym_document] = "document",
  [sym_record_entry] = "record_entry",
  [sym_record] = "record",
  [sym_record_id] = "record_id",
  [sym_record_field_list] = "record_field_list",
  [sym_record_field] = "record_field",
  [sym_record_content] = "record_content",
  [sym_record_detail] = "record_detail",
  [sym_resource_type_field] = "resource_type_field",
  [sym_uri_field] = "uri_field",
  [sym_record_retention_policy] = "record_retention_policy",
  [sym_temporal_metadata] = "temporal_metadata",
  [sym_temporal_field_list] = "temporal_field_list",
  [sym_temporal_field] = "temporal_field",
  [sym_created_at] = "created_at",
  [sym_updated_at] = "updated_at",
  [sym_valid_from] = "valid_from",
  [sym_valid_until] = "valid_until",
  [sym_deadline] = "deadline",
  [sym_recurrence] = "recurrence",
  [sym_temporal_orientation] = "temporal_orientation",
  [sym_projection_horizon] = "projection_horizon",
  [sym_contextual_metadata] = "contextual_metadata",
  [sym_contextual_field_list] = "contextual_field_list",
  [sym_contextual_field] = "contextual_field",
  [sym_project_context] = "project_context",
  [sym_organizational_context] = "organizational_context",
  [sym_strategic_context] = "strategic_context",
  [sym_emotional_context] = "emotional_context",
  [sym_environmental_context] = "environmental_context",
  [sym_location_context] = "location_context",
  [sym_epistemic_metadata] = "epistemic_metadata",
  [sym_epistemic_field_list] = "epistemic_field_list",
  [sym_epistemic_field] = "epistemic_field",
  [sym_confidence] = "confidence",
  [sym_validation_state] = "validation_state",
  [sym_evidence_source] = "evidence_source",
  [sym_inference_status] = "inference_status",
  [sym_certainty_level] = "certainty_level",
  [sym_operational_metadata] = "operational_metadata",
  [sym_operational_field_list] = "operational_field_list",
  [sym_operational_field] = "operational_field",
  [sym_execution_state] = "execution_state",
  [sym_priority] = "priority",
  [sym_delegation] = "delegation",
  [sym_coordination_state] = "coordination_state",
  [sym_actionability] = "actionability",
  [sym_lifecycle_metadata] = "lifecycle_metadata",
  [sym_lifecycle_field_list] = "lifecycle_field_list",
  [sym_lifecycle_field] = "lifecycle_field",
  [sym_lifecycle_state] = "lifecycle_state",
  [sym_revision] = "revision",
  [sym_superseded_by] = "superseded_by",
  [sym_archived_at] = "archived_at",
  [sym_relational_metadata] = "relational_metadata",
  [sym_relation_list] = "relation_list",
  [sym_relation] = "relation",
  [sym_relation_type] = "relation_type",
  [sym_record_general_metadata] = "record_general_metadata",
  [sym_general_metadata_field_list] = "general_metadata_field_list",
  [sym_general_metadata_field] = "general_metadata_field",
  [sym_classification] = "classification",
  [sym_tags] = "tags",
  [sym_domain] = "domain",
  [sym_cognitive_category] = "cognitive_category",
  [sym_operational_category] = "operational_category",
  [sym_structured_value] = "structured_value",
  [sym_object] = "object",
  [sym_pair_list] = "pair_list",
  [sym_pair] = "pair",
  [sym_list] = "list",
  [sym_structured_value_list] = "structured_value_list",
  [sym_retention_policy_value] = "retention_policy_value",
  [sym_timestamp] = "timestamp",
  [sym_duration] = "duration",
  [sym_percentage] = "percentage",
  [sym_string] = "string",
  [sym_boolean] = "boolean",
  [sym_comment] = "comment",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_record_field_list_repeat1] = "record_field_list_repeat1",
  [aux_sym_temporal_field_list_repeat1] = "temporal_field_list_repeat1",
  [aux_sym_contextual_field_list_repeat1] = "contextual_field_list_repeat1",
  [aux_sym_epistemic_field_list_repeat1] = "epistemic_field_list_repeat1",
  [aux_sym_operational_field_list_repeat1] = "operational_field_list_repeat1",
  [aux_sym_lifecycle_field_list_repeat1] = "lifecycle_field_list_repeat1",
  [aux_sym_relation_list_repeat1] = "relation_list_repeat1",
  [aux_sym_general_metadata_field_list_repeat1] = "general_metadata_field_list_repeat1",
  [aux_sym_pair_list_repeat1] = "pair_list_repeat1",
  [aux_sym_structured_value_list_repeat1] = "structured_value_list_repeat1",
  [aux_sym_string_repeat1] = "string_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_record] = anon_sym_record,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_content] = anon_sym_content,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_detail] = anon_sym_detail,
  [anon_sym_resource_DASHtype] = anon_sym_resource_DASHtype,
  [anon_sym_uri] = anon_sym_uri,
  [anon_sym_retention_DASHpolicy] = anon_sym_retention_DASHpolicy,
  [anon_sym_temporal_DASHmetadata] = anon_sym_temporal_DASHmetadata,
  [anon_sym_created_DASHat] = anon_sym_created_DASHat,
  [anon_sym_updated_DASHat] = anon_sym_updated_DASHat,
  [anon_sym_valid_DASHfrom] = anon_sym_valid_DASHfrom,
  [anon_sym_valid_DASHuntil] = anon_sym_valid_DASHuntil,
  [anon_sym_deadline] = anon_sym_deadline,
  [anon_sym_recurrence] = anon_sym_recurrence,
  [anon_sym_orientation] = anon_sym_orientation,
  [anon_sym_retrospective] = anon_sym_retrospective,
  [anon_sym_present] = anon_sym_present,
  [anon_sym_prospective] = anon_sym_prospective,
  [anon_sym_projection_DASHhorizon] = anon_sym_projection_DASHhorizon,
  [anon_sym_contextual_DASHmetadata] = anon_sym_contextual_DASHmetadata,
  [anon_sym_project_DASHcontext] = anon_sym_project_DASHcontext,
  [anon_sym_organizational_DASHcontext] = anon_sym_organizational_DASHcontext,
  [anon_sym_strategic_DASHcontext] = anon_sym_strategic_DASHcontext,
  [anon_sym_emotional_DASHcontext] = anon_sym_emotional_DASHcontext,
  [anon_sym_environmental_DASHcontext] = anon_sym_environmental_DASHcontext,
  [anon_sym_location_DASHcontext] = anon_sym_location_DASHcontext,
  [anon_sym_epistemic_DASHmetadata] = anon_sym_epistemic_DASHmetadata,
  [anon_sym_confidence] = anon_sym_confidence,
  [anon_sym_validation_DASHstate] = anon_sym_validation_DASHstate,
  [anon_sym_confirmed] = anon_sym_confirmed,
  [anon_sym_speculative] = anon_sym_speculative,
  [anon_sym_inferred] = anon_sym_inferred,
  [anon_sym_disputed] = anon_sym_disputed,
  [anon_sym_evidence_DASHsource] = anon_sym_evidence_DASHsource,
  [anon_sym_inference_DASHstatus] = anon_sym_inference_DASHstatus,
  [anon_sym_certainty_DASHlevel] = anon_sym_certainty_DASHlevel,
  [anon_sym_operational_DASHmetadata] = anon_sym_operational_DASHmetadata,
  [anon_sym_execution_DASHstate] = anon_sym_execution_DASHstate,
  [anon_sym_pending] = anon_sym_pending,
  [anon_sym_active] = anon_sym_active,
  [anon_sym_blocked] = anon_sym_blocked,
  [anon_sym_delegated] = anon_sym_delegated,
  [anon_sym_completed] = anon_sym_completed,
  [anon_sym_priority] = anon_sym_priority,
  [anon_sym_critical] = anon_sym_critical,
  [anon_sym_high] = anon_sym_high,
  [anon_sym_medium] = anon_sym_medium,
  [anon_sym_low] = anon_sym_low,
  [anon_sym_delegation] = anon_sym_delegation,
  [anon_sym_coordination_DASHstate] = anon_sym_coordination_DASHstate,
  [anon_sym_actionability] = anon_sym_actionability,
  [anon_sym_lifecycle_DASHmetadata] = anon_sym_lifecycle_DASHmetadata,
  [anon_sym_state] = anon_sym_state,
  [anon_sym_created] = anon_sym_created,
  [anon_sym_revised] = anon_sym_revised,
  [anon_sym_deprecated] = anon_sym_deprecated,
  [anon_sym_archived] = anon_sym_archived,
  [anon_sym_invalidated] = anon_sym_invalidated,
  [anon_sym_superseded] = anon_sym_superseded,
  [anon_sym_revision] = anon_sym_revision,
  [anon_sym_superseded_DASHby] = anon_sym_superseded_DASHby,
  [anon_sym_archived_DASHat] = anon_sym_archived_DASHat,
  [anon_sym_relational_DASHmetadata] = anon_sym_relational_DASHmetadata,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_depends_DASHon] = anon_sym_depends_DASHon,
  [anon_sym_supports] = anon_sym_supports,
  [anon_sym_supersedes] = anon_sym_supersedes,
  [anon_sym_contradicts] = anon_sym_contradicts,
  [anon_sym_references] = anon_sym_references,
  [anon_sym_derived_DASHfrom] = anon_sym_derived_DASHfrom,
  [anon_sym_causes] = anon_sym_causes,
  [anon_sym_related_DASHto] = anon_sym_related_DASHto,
  [anon_sym_general_DASHmetadata] = anon_sym_general_DASHmetadata,
  [anon_sym_classification] = anon_sym_classification,
  [anon_sym_tags] = anon_sym_tags,
  [anon_sym_domain] = anon_sym_domain,
  [anon_sym_cognitive_DASHcategory] = anon_sym_cognitive_DASHcategory,
  [anon_sym_operational_DASHcategory] = anon_sym_operational_DASHcategory,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [sym_null] = sym_null,
  [anon_sym_permanent] = anon_sym_permanent,
  [anon_sym_temporary] = anon_sym_temporary,
  [anon_sym_archive_DASHon_DASHcompletion] = anon_sym_archive_DASHon_DASHcompletion,
  [anon_sym_review_DASHperiodic] = anon_sym_review_DASHperiodic,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [sym_identifier] = sym_identifier,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_token1] = aux_sym_string_token1,
  [sym_number] = sym_number,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [anon_sym_LPAREN_STAR] = anon_sym_LPAREN_STAR,
  [aux_sym_comment_token1] = aux_sym_comment_token1,
  [anon_sym_STAR_RPAREN] = anon_sym_STAR_RPAREN,
  [sym_document] = sym_document,
  [sym_record_entry] = sym_record_entry,
  [sym_record] = sym_record,
  [sym_record_id] = sym_record_id,
  [sym_record_field_list] = sym_record_field_list,
  [sym_record_field] = sym_record_field,
  [sym_record_content] = sym_record_content,
  [sym_record_detail] = sym_record_detail,
  [sym_resource_type_field] = sym_resource_type_field,
  [sym_uri_field] = sym_uri_field,
  [sym_record_retention_policy] = sym_record_retention_policy,
  [sym_temporal_metadata] = sym_temporal_metadata,
  [sym_temporal_field_list] = sym_temporal_field_list,
  [sym_temporal_field] = sym_temporal_field,
  [sym_created_at] = sym_created_at,
  [sym_updated_at] = sym_updated_at,
  [sym_valid_from] = sym_valid_from,
  [sym_valid_until] = sym_valid_until,
  [sym_deadline] = sym_deadline,
  [sym_recurrence] = sym_recurrence,
  [sym_temporal_orientation] = sym_temporal_orientation,
  [sym_projection_horizon] = sym_projection_horizon,
  [sym_contextual_metadata] = sym_contextual_metadata,
  [sym_contextual_field_list] = sym_contextual_field_list,
  [sym_contextual_field] = sym_contextual_field,
  [sym_project_context] = sym_project_context,
  [sym_organizational_context] = sym_organizational_context,
  [sym_strategic_context] = sym_strategic_context,
  [sym_emotional_context] = sym_emotional_context,
  [sym_environmental_context] = sym_environmental_context,
  [sym_location_context] = sym_location_context,
  [sym_epistemic_metadata] = sym_epistemic_metadata,
  [sym_epistemic_field_list] = sym_epistemic_field_list,
  [sym_epistemic_field] = sym_epistemic_field,
  [sym_confidence] = sym_confidence,
  [sym_validation_state] = sym_validation_state,
  [sym_evidence_source] = sym_evidence_source,
  [sym_inference_status] = sym_inference_status,
  [sym_certainty_level] = sym_certainty_level,
  [sym_operational_metadata] = sym_operational_metadata,
  [sym_operational_field_list] = sym_operational_field_list,
  [sym_operational_field] = sym_operational_field,
  [sym_execution_state] = sym_execution_state,
  [sym_priority] = sym_priority,
  [sym_delegation] = sym_delegation,
  [sym_coordination_state] = sym_coordination_state,
  [sym_actionability] = sym_actionability,
  [sym_lifecycle_metadata] = sym_lifecycle_metadata,
  [sym_lifecycle_field_list] = sym_lifecycle_field_list,
  [sym_lifecycle_field] = sym_lifecycle_field,
  [sym_lifecycle_state] = sym_lifecycle_state,
  [sym_revision] = sym_revision,
  [sym_superseded_by] = sym_superseded_by,
  [sym_archived_at] = sym_archived_at,
  [sym_relational_metadata] = sym_relational_metadata,
  [sym_relation_list] = sym_relation_list,
  [sym_relation] = sym_relation,
  [sym_relation_type] = sym_relation_type,
  [sym_record_general_metadata] = sym_record_general_metadata,
  [sym_general_metadata_field_list] = sym_general_metadata_field_list,
  [sym_general_metadata_field] = sym_general_metadata_field,
  [sym_classification] = sym_classification,
  [sym_tags] = sym_tags,
  [sym_domain] = sym_domain,
  [sym_cognitive_category] = sym_cognitive_category,
  [sym_operational_category] = sym_operational_category,
  [sym_structured_value] = sym_structured_value,
  [sym_object] = sym_object,
  [sym_pair_list] = sym_pair_list,
  [sym_pair] = sym_pair,
  [sym_list] = sym_list,
  [sym_structured_value_list] = sym_structured_value_list,
  [sym_retention_policy_value] = sym_retention_policy_value,
  [sym_timestamp] = sym_timestamp,
  [sym_duration] = sym_duration,
  [sym_percentage] = sym_percentage,
  [sym_string] = sym_string,
  [sym_boolean] = sym_boolean,
  [sym_comment] = sym_comment,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_record_field_list_repeat1] = aux_sym_record_field_list_repeat1,
  [aux_sym_temporal_field_list_repeat1] = aux_sym_temporal_field_list_repeat1,
  [aux_sym_contextual_field_list_repeat1] = aux_sym_contextual_field_list_repeat1,
  [aux_sym_epistemic_field_list_repeat1] = aux_sym_epistemic_field_list_repeat1,
  [aux_sym_operational_field_list_repeat1] = aux_sym_operational_field_list_repeat1,
  [aux_sym_lifecycle_field_list_repeat1] = aux_sym_lifecycle_field_list_repeat1,
  [aux_sym_relation_list_repeat1] = aux_sym_relation_list_repeat1,
  [aux_sym_general_metadata_field_list_repeat1] = aux_sym_general_metadata_field_list_repeat1,
  [aux_sym_pair_list_repeat1] = aux_sym_pair_list_repeat1,
  [aux_sym_structured_value_list_repeat1] = aux_sym_structured_value_list_repeat1,
  [aux_sym_string_repeat1] = aux_sym_string_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_record] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_content] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_detail] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_resource_DASHtype] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_uri] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_retention_DASHpolicy] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_temporal_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_created_DASHat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_updated_DASHat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_valid_DASHfrom] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_valid_DASHuntil] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_deadline] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_recurrence] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_orientation] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_retrospective] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_present] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_prospective] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_projection_DASHhorizon] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_contextual_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_project_DASHcontext] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_organizational_DASHcontext] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_strategic_DASHcontext] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_emotional_DASHcontext] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_environmental_DASHcontext] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_location_DASHcontext] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_epistemic_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_confidence] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_validation_DASHstate] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_confirmed] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_speculative] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inferred] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_disputed] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_evidence_DASHsource] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inference_DASHstatus] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_certainty_DASHlevel] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_operational_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_execution_DASHstate] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_pending] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_active] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_blocked] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_delegated] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_completed] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_priority] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_critical] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_high] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_medium] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_low] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_delegation] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_coordination_DASHstate] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_actionability] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lifecycle_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_state] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_created] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_revised] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_deprecated] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_archived] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_invalidated] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_superseded] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_revision] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_superseded_DASHby] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_archived_DASHat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_relational_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_depends_DASHon] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_supports] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_supersedes] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_contradicts] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_references] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_derived_DASHfrom] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_causes] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_related_DASHto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_general_DASHmetadata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_classification] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_tags] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_domain] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_cognitive_DASHcategory] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_operational_DASHcategory] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [sym_null] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_permanent] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_temporary] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_archive_DASHon_DASHcompletion] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_review_DASHperiodic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN_STAR] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_comment_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_STAR_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym_record_entry] = {
    .visible = true,
    .named = true,
  },
  [sym_record] = {
    .visible = true,
    .named = true,
  },
  [sym_record_id] = {
    .visible = true,
    .named = true,
  },
  [sym_record_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_record_field] = {
    .visible = true,
    .named = true,
  },
  [sym_record_content] = {
    .visible = true,
    .named = true,
  },
  [sym_record_detail] = {
    .visible = true,
    .named = true,
  },
  [sym_resource_type_field] = {
    .visible = true,
    .named = true,
  },
  [sym_uri_field] = {
    .visible = true,
    .named = true,
  },
  [sym_record_retention_policy] = {
    .visible = true,
    .named = true,
  },
  [sym_temporal_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_temporal_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_temporal_field] = {
    .visible = true,
    .named = true,
  },
  [sym_created_at] = {
    .visible = true,
    .named = true,
  },
  [sym_updated_at] = {
    .visible = true,
    .named = true,
  },
  [sym_valid_from] = {
    .visible = true,
    .named = true,
  },
  [sym_valid_until] = {
    .visible = true,
    .named = true,
  },
  [sym_deadline] = {
    .visible = true,
    .named = true,
  },
  [sym_recurrence] = {
    .visible = true,
    .named = true,
  },
  [sym_temporal_orientation] = {
    .visible = true,
    .named = true,
  },
  [sym_projection_horizon] = {
    .visible = true,
    .named = true,
  },
  [sym_contextual_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_contextual_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_contextual_field] = {
    .visible = true,
    .named = true,
  },
  [sym_project_context] = {
    .visible = true,
    .named = true,
  },
  [sym_organizational_context] = {
    .visible = true,
    .named = true,
  },
  [sym_strategic_context] = {
    .visible = true,
    .named = true,
  },
  [sym_emotional_context] = {
    .visible = true,
    .named = true,
  },
  [sym_environmental_context] = {
    .visible = true,
    .named = true,
  },
  [sym_location_context] = {
    .visible = true,
    .named = true,
  },
  [sym_epistemic_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_epistemic_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_epistemic_field] = {
    .visible = true,
    .named = true,
  },
  [sym_confidence] = {
    .visible = true,
    .named = true,
  },
  [sym_validation_state] = {
    .visible = true,
    .named = true,
  },
  [sym_evidence_source] = {
    .visible = true,
    .named = true,
  },
  [sym_inference_status] = {
    .visible = true,
    .named = true,
  },
  [sym_certainty_level] = {
    .visible = true,
    .named = true,
  },
  [sym_operational_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_operational_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_operational_field] = {
    .visible = true,
    .named = true,
  },
  [sym_execution_state] = {
    .visible = true,
    .named = true,
  },
  [sym_priority] = {
    .visible = true,
    .named = true,
  },
  [sym_delegation] = {
    .visible = true,
    .named = true,
  },
  [sym_coordination_state] = {
    .visible = true,
    .named = true,
  },
  [sym_actionability] = {
    .visible = true,
    .named = true,
  },
  [sym_lifecycle_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_lifecycle_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_lifecycle_field] = {
    .visible = true,
    .named = true,
  },
  [sym_lifecycle_state] = {
    .visible = true,
    .named = true,
  },
  [sym_revision] = {
    .visible = true,
    .named = true,
  },
  [sym_superseded_by] = {
    .visible = true,
    .named = true,
  },
  [sym_archived_at] = {
    .visible = true,
    .named = true,
  },
  [sym_relational_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_relation_list] = {
    .visible = true,
    .named = true,
  },
  [sym_relation] = {
    .visible = true,
    .named = true,
  },
  [sym_relation_type] = {
    .visible = true,
    .named = true,
  },
  [sym_record_general_metadata] = {
    .visible = true,
    .named = true,
  },
  [sym_general_metadata_field_list] = {
    .visible = true,
    .named = true,
  },
  [sym_general_metadata_field] = {
    .visible = true,
    .named = true,
  },
  [sym_classification] = {
    .visible = true,
    .named = true,
  },
  [sym_tags] = {
    .visible = true,
    .named = true,
  },
  [sym_domain] = {
    .visible = true,
    .named = true,
  },
  [sym_cognitive_category] = {
    .visible = true,
    .named = true,
  },
  [sym_operational_category] = {
    .visible = true,
    .named = true,
  },
  [sym_structured_value] = {
    .visible = true,
    .named = true,
  },
  [sym_object] = {
    .visible = true,
    .named = true,
  },
  [sym_pair_list] = {
    .visible = true,
    .named = true,
  },
  [sym_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_list] = {
    .visible = true,
    .named = true,
  },
  [sym_structured_value_list] = {
    .visible = true,
    .named = true,
  },
  [sym_retention_policy_value] = {
    .visible = true,
    .named = true,
  },
  [sym_timestamp] = {
    .visible = true,
    .named = true,
  },
  [sym_duration] = {
    .visible = true,
    .named = true,
  },
  [sym_percentage] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_record_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_temporal_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_contextual_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_epistemic_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_operational_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_lifecycle_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_relation_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_general_metadata_field_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_pair_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_structured_value_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_string_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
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
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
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
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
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
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 129,
  [130] = 130,
  [131] = 131,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 140,
  [141] = 141,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 194,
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
  [205] = 205,
  [206] = 206,
  [207] = 207,
  [208] = 208,
  [209] = 209,
  [210] = 210,
  [211] = 211,
  [212] = 212,
  [213] = 213,
  [214] = 214,
  [215] = 215,
  [216] = 216,
  [217] = 217,
  [218] = 218,
  [219] = 219,
  [220] = 220,
  [221] = 221,
  [222] = 222,
  [223] = 223,
  [224] = 224,
  [225] = 225,
  [226] = 226,
  [227] = 227,
  [228] = 228,
  [229] = 229,
  [230] = 230,
  [231] = 231,
  [232] = 232,
  [233] = 233,
  [234] = 234,
  [235] = 235,
  [236] = 236,
  [237] = 237,
  [238] = 238,
  [239] = 239,
  [240] = 240,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 245,
  [246] = 246,
  [247] = 247,
  [248] = 248,
  [249] = 249,
  [250] = 250,
  [251] = 251,
  [252] = 252,
  [253] = 253,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 262,
  [263] = 263,
  [264] = 264,
  [265] = 265,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 269,
  [270] = 270,
  [271] = 271,
  [272] = 272,
  [273] = 273,
  [274] = 274,
  [275] = 275,
  [276] = 276,
  [277] = 277,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(744);
      ADVANCE_MAP(
        '"', 840,
        '%', 838,
        '(', 814,
        ')', 816,
        '*', 6,
        ',', 815,
        ':', 750,
        ';', 748,
        '[', 831,
        ']', 832,
        'a', 120,
        'b', 397,
        'c', 55,
        'd', 204,
        'e', 427,
        'f', 54,
        'g', 229,
        'h', 335,
        'i', 441,
        'l', 336,
        'm', 205,
        'n', 698,
        'o', 541,
        'p', 206,
        'r', 207,
        's', 543,
        't', 56,
        'u', 539,
        'v', 62,
        '{', 746,
        '}', 747,
        '+', 741,
        '-', 741,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(844);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(840);
      if (lookahead == '(') ADVANCE(843);
      if (lookahead == '\\') ADVANCE(743);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(842);
      if (lookahead != 0) ADVANCE(841);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '(', 7,
        'a', 581,
        'c', 568,
        'd', 272,
        'o', 567,
        'p', 563,
        'r', 228,
        's', 684,
        'u', 538,
        'v', 100,
        '}', 747,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(7);
      if (lookahead == 'a') ADVANCE(584);
      if (lookahead == 'c') ADVANCE(583);
      if (lookahead == 'd') ADVANCE(250);
      if (lookahead == 'i') ADVANCE(450);
      if (lookahead == 'r') ADVANCE(280);
      if (lookahead == 's') ADVANCE(708);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3);
      END_STATE();
    case 4:
      if (lookahead == '(') ADVANCE(7);
      if (lookahead == '}') ADVANCE(747);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(4);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(839);
      END_STATE();
    case 5:
      if (lookahead == '(') ADVANCE(9);
      if (lookahead == '*') ADVANCE(850);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(5);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 6:
      if (lookahead == ')') ADVANCE(851);
      END_STATE();
    case 7:
      if (lookahead == '*') ADVANCE(848);
      END_STATE();
    case 8:
      if (lookahead == '*') ADVANCE(850);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 9:
      if (lookahead == '*') ADVANCE(849);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 10:
      if (lookahead == '-') ADVANCE(319);
      END_STATE();
    case 11:
      if (lookahead == '-') ADVANCE(319);
      if (lookahead == 'a') ADVANCE(694);
      END_STATE();
    case 12:
      if (lookahead == '-') ADVANCE(156);
      END_STATE();
    case 13:
      if (lookahead == '-') ADVANCE(118);
      END_STATE();
    case 14:
      if (lookahead == '-') ADVANCE(320);
      END_STATE();
    case 15:
      if (lookahead == '-') ADVANCE(333);
      END_STATE();
    case 16:
      if (lookahead == '-') ADVANCE(544);
      END_STATE();
    case 17:
      if (lookahead == '-') ADVANCE(609);
      END_STATE();
    case 18:
      if (lookahead == '-') ADVANCE(630);
      END_STATE();
    case 19:
      if (lookahead == '-') ADVANCE(145);
      if (lookahead == 'i') ADVANCE(511);
      END_STATE();
    case 20:
      if (lookahead == '-') ADVANCE(603);
      END_STATE();
    case 21:
      if (lookahead == '-') ADVANCE(627);
      END_STATE();
    case 22:
      if (lookahead == '-') ADVANCE(130);
      END_STATE();
    case 23:
      if (lookahead == '-') ADVANCE(432);
      END_STATE();
    case 24:
      if (lookahead == '-') ADVANCE(547);
      END_STATE();
    case 25:
      if (lookahead == '-') ADVANCE(412);
      END_STATE();
    case 26:
      if (lookahead == '-') ADVANCE(71);
      END_STATE();
    case 27:
      if (lookahead == '-') ADVANCE(72);
      END_STATE();
    case 28:
      if (lookahead == '-') ADVANCE(74);
      END_STATE();
    case 29:
      if (lookahead == '-') ADVANCE(521);
      if (lookahead == 'd') ADVANCE(806);
      END_STATE();
    case 30:
      if (lookahead == '-') ADVANCE(510);
      END_STATE();
    case 31:
      if (lookahead == '-') ADVANCE(604);
      END_STATE();
    case 32:
      if (lookahead == '-') ADVANCE(153);
      END_STATE();
    case 33:
      if (lookahead == '-') ADVANCE(147);
      END_STATE();
    case 34:
      if (lookahead == '-') ADVANCE(149);
      END_STATE();
    case 35:
      if (lookahead == '-') ADVANCE(151);
      END_STATE();
    case 36:
      if (lookahead == '-') ADVANCE(152);
      END_STATE();
    case 37:
      if (lookahead == '-') ADVANCE(154);
      END_STATE();
    case 38:
      if (lookahead == '-') ADVANCE(607);
      END_STATE();
    case 39:
      if (lookahead == '-') ADVANCE(436);
      END_STATE();
    case 40:
      if (lookahead == '-') ADVANCE(608);
      END_STATE();
    case 41:
      if (lookahead == '-') ADVANCE(437);
      END_STATE();
    case 42:
      if (lookahead == '-') ADVANCE(438);
      END_STATE();
    case 43:
      if (lookahead == '-') ADVANCE(439);
      END_STATE();
    case 44:
      if (lookahead == '-') ADVANCE(440);
      END_STATE();
    case 45:
      if (lookahead == 'a') ADVANCE(119);
      END_STATE();
    case 46:
      if (lookahead == 'a') ADVANCE(421);
      END_STATE();
    case 47:
      if (lookahead == 'a') ADVANCE(825);
      END_STATE();
    case 48:
      if (lookahead == 'a') ADVANCE(755);
      END_STATE();
    case 49:
      if (lookahead == 'a') ADVANCE(774);
      END_STATE();
    case 50:
      if (lookahead == 'a') ADVANCE(799);
      END_STATE();
    case 51:
      if (lookahead == 'a') ADVANCE(767);
      END_STATE();
    case 52:
      if (lookahead == 'a') ADVANCE(813);
      END_STATE();
    case 53:
      if (lookahead == 'a') ADVANCE(784);
      END_STATE();
    case 54:
      if (lookahead == 'a') ADVANCE(414);
      END_STATE();
    case 55:
      if (lookahead == 'a') ADVANCE(697);
      if (lookahead == 'e') ADVANCE(554);
      if (lookahead == 'l') ADVANCE(59);
      if (lookahead == 'o') ADVANCE(323);
      if (lookahead == 'r') ADVANCE(230);
      END_STATE();
    case 56:
      if (lookahead == 'a') ADVANCE(325);
      if (lookahead == 'e') ADVANCE(428);
      if (lookahead == 'r') ADVANCE(702);
      END_STATE();
    case 57:
      if (lookahead == 'a') ADVANCE(641);
      END_STATE();
    case 58:
      if (lookahead == 'a') ADVANCE(641);
      if (lookahead == 'r') ADVANCE(83);
      END_STATE();
    case 59:
      if (lookahead == 'a') ADVANCE(593);
      END_STATE();
    case 60:
      if (lookahead == 'a') ADVANCE(179);
      END_STATE();
    case 61:
      if (lookahead == 'a') ADVANCE(179);
      if (lookahead == 'l') ADVANCE(233);
      if (lookahead == 'p') ADVANCE(234);
      if (lookahead == 'r') ADVANCE(342);
      if (lookahead == 't') ADVANCE(69);
      END_STATE();
    case 62:
      if (lookahead == 'a') ADVANCE(415);
      END_STATE();
    case 63:
      if (lookahead == 'a') ADVANCE(623);
      END_STATE();
    case 64:
      if (lookahead == 'a') ADVANCE(403);
      END_STATE();
    case 65:
      if (lookahead == 'a') ADVANCE(400);
      END_STATE();
    case 66:
      if (lookahead == 'a') ADVANCE(474);
      END_STATE();
    case 67:
      if (lookahead == 'a') ADVANCE(418);
      END_STATE();
    case 68:
      if (lookahead == 'a') ADVANCE(405);
      END_STATE();
    case 69:
      if (lookahead == 'a') ADVANCE(352);
      END_STATE();
    case 70:
      if (lookahead == 'a') ADVANCE(353);
      END_STATE();
    case 71:
      if (lookahead == 'a') ADVANCE(614);
      END_STATE();
    case 72:
      if (lookahead == 'a') ADVANCE(615);
      END_STATE();
    case 73:
      if (lookahead == 'a') ADVANCE(358);
      END_STATE();
    case 74:
      if (lookahead == 'a') ADVANCE(616);
      END_STATE();
    case 75:
      if (lookahead == 'a') ADVANCE(659);
      END_STATE();
    case 76:
      if (lookahead == 'a') ADVANCE(182);
      END_STATE();
    case 77:
      if (lookahead == 'a') ADVANCE(465);
      END_STATE();
    case 78:
      if (lookahead == 'a') ADVANCE(644);
      END_STATE();
    case 79:
      if (lookahead == 'a') ADVANCE(662);
      END_STATE();
    case 80:
      if (lookahead == 'a') ADVANCE(408);
      END_STATE();
    case 81:
      if (lookahead == 'a') ADVANCE(660);
      END_STATE();
    case 82:
      if (lookahead == 'a') ADVANCE(187);
      END_STATE();
    case 83:
      if (lookahead == 'a') ADVANCE(646);
      END_STATE();
    case 84:
      if (lookahead == 'a') ADVANCE(647);
      END_STATE();
    case 85:
      if (lookahead == 'a') ADVANCE(634);
      END_STATE();
    case 86:
      if (lookahead == 'a') ADVANCE(668);
      END_STATE();
    case 87:
      if (lookahead == 'a') ADVANCE(636);
      END_STATE();
    case 88:
      if (lookahead == 'a') ADVANCE(637);
      END_STATE();
    case 89:
      if (lookahead == 'a') ADVANCE(651);
      END_STATE();
    case 90:
      if (lookahead == 'a') ADVANCE(639);
      END_STATE();
    case 91:
      if (lookahead == 'a') ADVANCE(652);
      END_STATE();
    case 92:
      if (lookahead == 'a') ADVANCE(640);
      END_STATE();
    case 93:
      if (lookahead == 'a') ADVANCE(642);
      END_STATE();
    case 94:
      if (lookahead == 'a') ADVANCE(654);
      END_STATE();
    case 95:
      if (lookahead == 'a') ADVANCE(643);
      END_STATE();
    case 96:
      if (lookahead == 'a') ADVANCE(655);
      END_STATE();
    case 97:
      if (lookahead == 'a') ADVANCE(656);
      END_STATE();
    case 98:
      if (lookahead == 'a') ADVANCE(657);
      END_STATE();
    case 99:
      if (lookahead == 'a') ADVANCE(658);
      END_STATE();
    case 100:
      if (lookahead == 'a') ADVANCE(416);
      END_STATE();
    case 101:
      if (lookahead == 'a') ADVANCE(194);
      END_STATE();
    case 102:
      if (lookahead == 'a') ADVANCE(673);
      END_STATE();
    case 103:
      if (lookahead == 'a') ADVANCE(674);
      END_STATE();
    case 104:
      if (lookahead == 'a') ADVANCE(197);
      END_STATE();
    case 105:
      if (lookahead == 'a') ADVANCE(199);
      END_STATE();
    case 106:
      if (lookahead == 'a') ADVANCE(677);
      END_STATE();
    case 107:
      if (lookahead == 'a') ADVANCE(201);
      END_STATE();
    case 108:
      if (lookahead == 'a') ADVANCE(678);
      END_STATE();
    case 109:
      if (lookahead == 'a') ADVANCE(202);
      END_STATE();
    case 110:
      if (lookahead == 'a') ADVANCE(203);
      END_STATE();
    case 111:
      if (lookahead == 'a') ADVANCE(687);
      END_STATE();
    case 112:
      if (lookahead == 'a') ADVANCE(422);
      END_STATE();
    case 113:
      if (lookahead == 'a') ADVANCE(419);
      END_STATE();
    case 114:
      if (lookahead == 'a') ADVANCE(420);
      END_STATE();
    case 115:
      if (lookahead == 'a') ADVANCE(695);
      END_STATE();
    case 116:
      if (lookahead == 'a') ADVANCE(423);
      END_STATE();
    case 117:
      if (lookahead == 'a') ADVANCE(696);
      END_STATE();
    case 118:
      if (lookahead == 'b') ADVANCE(732);
      END_STATE();
    case 119:
      if (lookahead == 'b') ADVANCE(373);
      END_STATE();
    case 120:
      if (lookahead == 'c') ADVANCE(626);
      if (lookahead == 'r') ADVANCE(121);
      END_STATE();
    case 121:
      if (lookahead == 'c') ADVANCE(331);
      END_STATE();
    case 122:
      if (lookahead == 'c') ADVANCE(499);
      if (lookahead == 'f') ADVANCE(253);
      if (lookahead == 'l') ADVANCE(63);
      if (lookahead == 's') ADVANCE(496);
      if (lookahead == 't') ADVANCE(242);
      if (lookahead == 'v') ADVANCE(339);
      END_STATE();
    case 123:
      if (lookahead == 'c') ADVANCE(396);
      END_STATE();
    case 124:
      if (lookahead == 'c') ADVANCE(737);
      END_STATE();
    case 125:
      if (lookahead == 'c') ADVANCE(837);
      END_STATE();
    case 126:
      if (lookahead == 'c') ADVANCE(81);
      if (lookahead == 'w') ADVANCE(795);
      END_STATE();
    case 127:
      if (lookahead == 'c') ADVANCE(707);
      END_STATE();
    case 128:
      if (lookahead == 'c') ADVANCE(733);
      END_STATE();
    case 129:
      if (lookahead == 'c') ADVANCE(612);
      END_STATE();
    case 130:
      if (lookahead == 'c') ADVANCE(519);
      END_STATE();
    case 131:
      if (lookahead == 'c') ADVANCE(246);
      END_STATE();
    case 132:
      if (lookahead == 'c') ADVANCE(282);
      END_STATE();
    case 133:
      if (lookahead == 'c') ADVANCE(260);
      END_STATE();
    case 134:
      if (lookahead == 'c') ADVANCE(217);
      END_STATE();
    case 135:
      if (lookahead == 'c') ADVANCE(218);
      END_STATE();
    case 136:
      if (lookahead == 'c') ADVANCE(224);
      END_STATE();
    case 137:
      if (lookahead == 'c') ADVANCE(700);
      END_STATE();
    case 138:
      if (lookahead == 'c') ADVANCE(411);
      END_STATE();
    case 139:
      if (lookahead == 'c') ADVANCE(701);
      if (lookahead == 'v') ADVANCE(370);
      END_STATE();
    case 140:
      if (lookahead == 'c') ADVANCE(635);
      END_STATE();
    case 141:
      if (lookahead == 'c') ADVANCE(298);
      END_STATE();
    case 142:
      if (lookahead == 'c') ADVANCE(65);
      END_STATE();
    case 143:
      if (lookahead == 'c') ADVANCE(666);
      END_STATE();
    case 144:
      if (lookahead == 'c') ADVANCE(670);
      END_STATE();
    case 145:
      if (lookahead == 'c') ADVANCE(513);
      END_STATE();
    case 146:
      if (lookahead == 'c') ADVANCE(332);
      END_STATE();
    case 147:
      if (lookahead == 'c') ADVANCE(527);
      END_STATE();
    case 148:
      if (lookahead == 'c') ADVANCE(334);
      END_STATE();
    case 149:
      if (lookahead == 'c') ADVANCE(529);
      END_STATE();
    case 150:
      if (lookahead == 'c') ADVANCE(89);
      END_STATE();
    case 151:
      if (lookahead == 'c') ADVANCE(530);
      END_STATE();
    case 152:
      if (lookahead == 'c') ADVANCE(531);
      END_STATE();
    case 153:
      if (lookahead == 'c') ADVANCE(94);
      END_STATE();
    case 154:
      if (lookahead == 'c') ADVANCE(532);
      END_STATE();
    case 155:
      if (lookahead == 'c') ADVANCE(681);
      END_STATE();
    case 156:
      if (lookahead == 'c') ADVANCE(103);
      if (lookahead == 'm') ADVANCE(313);
      END_STATE();
    case 157:
      if (lookahead == 'c') ADVANCE(108);
      END_STATE();
    case 158:
      if (lookahead == 'c') ADVANCE(35);
      END_STATE();
    case 159:
      if (lookahead == 'c') ADVANCE(41);
      END_STATE();
    case 160:
      if (lookahead == 'd') ADVANCE(11);
      END_STATE();
    case 161:
      if (lookahead == 'd') ADVANCE(745);
      END_STATE();
    case 162:
      if (lookahead == 'd') ADVANCE(788);
      END_STATE();
    case 163:
      if (lookahead == 'd') ADVANCE(802);
      END_STATE();
    case 164:
      if (lookahead == 'd') ADVANCE(803);
      END_STATE();
    case 165:
      if (lookahead == 'd') ADVANCE(780);
      END_STATE();
    case 166:
      if (lookahead == 'd') ADVANCE(779);
      END_STATE();
    case 167:
      if (lookahead == 'd') ADVANCE(790);
      END_STATE();
    case 168:
      if (lookahead == 'd') ADVANCE(777);
      END_STATE();
    case 169:
      if (lookahead == 'd') ADVANCE(789);
      END_STATE();
    case 170:
      if (lookahead == 'd') ADVANCE(804);
      END_STATE();
    case 171:
      if (lookahead == 'd') ADVANCE(809);
      if (lookahead == 's') ADVANCE(819);
      END_STATE();
    case 172:
      if (lookahead == 'd') ADVANCE(807);
      END_STATE();
    case 173:
      if (lookahead == 'd') ADVANCE(801);
      END_STATE();
    case 174:
      if (lookahead == 'd') ADVANCE(805);
      END_STATE();
    case 175:
      if (lookahead == 'd') ADVANCE(808);
      END_STATE();
    case 176:
      if (lookahead == 'd') ADVANCE(14);
      END_STATE();
    case 177:
      if (lookahead == 'd') ADVANCE(18);
      END_STATE();
    case 178:
      if (lookahead == 'd') ADVANCE(27);
      END_STATE();
    case 179:
      if (lookahead == 'd') ADVANCE(407);
      END_STATE();
    case 180:
      if (lookahead == 'd') ADVANCE(349);
      END_STATE();
    case 181:
      if (lookahead == 'd') ADVANCE(591);
      END_STATE();
    case 182:
      if (lookahead == 'd') ADVANCE(85);
      END_STATE();
    case 183:
      if (lookahead == 'd') ADVANCE(10);
      END_STATE();
    case 184:
      if (lookahead == 'd') ADVANCE(13);
      END_STATE();
    case 185:
      if (lookahead == 'd') ADVANCE(355);
      END_STATE();
    case 186:
      if (lookahead == 'd') ADVANCE(361);
      END_STATE();
    case 187:
      if (lookahead == 'd') ADVANCE(371);
      END_STATE();
    case 188:
      if (lookahead == 'd') ADVANCE(364);
      END_STATE();
    case 189:
      if (lookahead == 'd') ADVANCE(216);
      END_STATE();
    case 190:
      if (lookahead == 'd') ADVANCE(275);
      END_STATE();
    case 191:
      if (lookahead == 'd') ADVANCE(279);
      END_STATE();
    case 192:
      if (lookahead == 'd') ADVANCE(251);
      END_STATE();
    case 193:
      if (lookahead == 'd') ADVANCE(26);
      END_STATE();
    case 194:
      if (lookahead == 'd') ADVANCE(87);
      END_STATE();
    case 195:
      if (lookahead == 'd') ADVANCE(84);
      END_STATE();
    case 196:
      if (lookahead == 'd') ADVANCE(28);
      END_STATE();
    case 197:
      if (lookahead == 'd') ADVANCE(88);
      END_STATE();
    case 198:
      if (lookahead == 'd') ADVANCE(299);
      if (lookahead == 'r') ADVANCE(431);
      END_STATE();
    case 199:
      if (lookahead == 'd') ADVANCE(90);
      END_STATE();
    case 200:
      if (lookahead == 'd') ADVANCE(91);
      END_STATE();
    case 201:
      if (lookahead == 'd') ADVANCE(92);
      END_STATE();
    case 202:
      if (lookahead == 'd') ADVANCE(93);
      END_STATE();
    case 203:
      if (lookahead == 'd') ADVANCE(95);
      END_STATE();
    case 204:
      if (lookahead == 'e') ADVANCE(61);
      if (lookahead == 'i') ADVANCE(592);
      if (lookahead == 'o') ADVANCE(433);
      END_STATE();
    case 205:
      if (lookahead == 'e') ADVANCE(180);
      END_STATE();
    case 206:
      if (lookahead == 'e') ADVANCE(467);
      if (lookahead == 'r') ADVANCE(239);
      END_STATE();
    case 207:
      if (lookahead == 'e') ADVANCE(122);
      END_STATE();
    case 208:
      if (lookahead == 'e') ADVANCE(846);
      END_STATE();
    case 209:
      if (lookahead == 'e') ADVANCE(452);
      if (lookahead == 'r') ADVANCE(82);
      END_STATE();
    case 210:
      if (lookahead == 'e') ADVANCE(847);
      END_STATE();
    case 211:
      if (lookahead == 'e') ADVANCE(722);
      if (lookahead == 's') ADVANCE(262);
      END_STATE();
    case 212:
      if (lookahead == 'e') ADVANCE(800);
      END_STATE();
    case 213:
      if (lookahead == 'e') ADVANCE(787);
      END_STATE();
    case 214:
      if (lookahead == 'e') ADVANCE(29);
      END_STATE();
    case 215:
      if (lookahead == 'e') ADVANCE(760);
      END_STATE();
    case 216:
      if (lookahead == 'e') ADVANCE(171);
      END_STATE();
    case 217:
      if (lookahead == 'e') ADVANCE(775);
      END_STATE();
    case 218:
      if (lookahead == 'e') ADVANCE(761);
      END_STATE();
    case 219:
      if (lookahead == 'e') ADVANCE(765);
      END_STATE();
    case 220:
      if (lookahead == 'e') ADVANCE(778);
      END_STATE();
    case 221:
      if (lookahead == 'e') ADVANCE(723);
      END_STATE();
    case 222:
      if (lookahead == 'e') ADVANCE(752);
      END_STATE();
    case 223:
      if (lookahead == 'e') ADVANCE(763);
      END_STATE();
    case 224:
      if (lookahead == 'e') ADVANCE(781);
      END_STATE();
    case 225:
      if (lookahead == 'e') ADVANCE(785);
      END_STATE();
    case 226:
      if (lookahead == 'e') ADVANCE(776);
      END_STATE();
    case 227:
      if (lookahead == 'e') ADVANCE(797);
      END_STATE();
    case 228:
      if (lookahead == 'e') ADVANCE(139);
      END_STATE();
    case 229:
      if (lookahead == 'e') ADVANCE(456);
      END_STATE();
    case 230:
      if (lookahead == 'e') ADVANCE(78);
      if (lookahead == 'i') ADVANCE(633);
      END_STATE();
    case 231:
      if (lookahead == 'e') ADVANCE(127);
      END_STATE();
    case 232:
      if (lookahead == 'e') ADVANCE(578);
      END_STATE();
    case 233:
      if (lookahead == 'e') ADVANCE(327);
      END_STATE();
    case 234:
      if (lookahead == 'e') ADVANCE(454);
      if (lookahead == 'r') ADVANCE(245);
      END_STATE();
    case 235:
      if (lookahead == 'e') ADVANCE(137);
      END_STATE();
    case 236:
      if (lookahead == 'e') ADVANCE(469);
      END_STATE();
    case 237:
      if (lookahead == 'e') ADVANCE(124);
      END_STATE();
    case 238:
      if (lookahead == 'e') ADVANCE(574);
      END_STATE();
    case 239:
      if (lookahead == 'e') ADVANCE(602);
      if (lookahead == 'i') ADVANCE(497);
      if (lookahead == 'o') ADVANCE(394);
      END_STATE();
    case 240:
      if (lookahead == 'e') ADVANCE(430);
      END_STATE();
    case 241:
      if (lookahead == 'e') ADVANCE(326);
      END_STATE();
    case 242:
      if (lookahead == 'e') ADVANCE(486);
      if (lookahead == 'r') ADVANCE(518);
      END_STATE();
    case 243:
      if (lookahead == 'e') ADVANCE(569);
      END_STATE();
    case 244:
      if (lookahead == 'e') ADVANCE(328);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(150);
      END_STATE();
    case 246:
      if (lookahead == 'e') ADVANCE(17);
      END_STATE();
    case 247:
      if (lookahead == 'e') ADVANCE(129);
      END_STATE();
    case 248:
      if (lookahead == 'e') ADVANCE(586);
      END_STATE();
    case 249:
      if (lookahead == 'e') ADVANCE(162);
      END_STATE();
    case 250:
      if (lookahead == 'e') ADVANCE(545);
      END_STATE();
    case 251:
      if (lookahead == 'e') ADVANCE(459);
      END_STATE();
    case 252:
      if (lookahead == 'e') ADVANCE(163);
      END_STATE();
    case 253:
      if (lookahead == 'e') ADVANCE(579);
      END_STATE();
    case 254:
      if (lookahead == 'e') ADVANCE(176);
      END_STATE();
    case 255:
      if (lookahead == 'e') ADVANCE(32);
      END_STATE();
    case 256:
      if (lookahead == 'e') ADVANCE(143);
      END_STATE();
    case 257:
      if (lookahead == 'e') ADVANCE(573);
      if (lookahead == 'p') ADVANCE(517);
      END_STATE();
    case 258:
      if (lookahead == 'e') ADVANCE(177);
      if (lookahead == 'i') ADVANCE(526);
      END_STATE();
    case 259:
      if (lookahead == 'e') ADVANCE(455);
      END_STATE();
    case 260:
      if (lookahead == 'e') ADVANCE(588);
      END_STATE();
    case 261:
      if (lookahead == 'e') ADVANCE(164);
      END_STATE();
    case 262:
      if (lookahead == 'e') ADVANCE(164);
      if (lookahead == 'i') ADVANCE(506);
      END_STATE();
    case 263:
      if (lookahead == 'e') ADVANCE(178);
      END_STATE();
    case 264:
      if (lookahead == 'e') ADVANCE(165);
      END_STATE();
    case 265:
      if (lookahead == 'e') ADVANCE(402);
      END_STATE();
    case 266:
      if (lookahead == 'e') ADVANCE(166);
      END_STATE();
    case 267:
      if (lookahead == 'e') ADVANCE(189);
      END_STATE();
    case 268:
      if (lookahead == 'e') ADVANCE(167);
      END_STATE();
    case 269:
      if (lookahead == 'e') ADVANCE(463);
      END_STATE();
    case 270:
      if (lookahead == 'e') ADVANCE(168);
      END_STATE();
    case 271:
      if (lookahead == 'e') ADVANCE(169);
      if (lookahead == 'i') ADVANCE(509);
      END_STATE();
    case 272:
      if (lookahead == 'e') ADVANCE(60);
      END_STATE();
    case 273:
      if (lookahead == 'e') ADVANCE(170);
      END_STATE();
    case 274:
      if (lookahead == 'e') ADVANCE(172);
      END_STATE();
    case 275:
      if (lookahead == 'e') ADVANCE(184);
      END_STATE();
    case 276:
      if (lookahead == 'e') ADVANCE(464);
      END_STATE();
    case 277:
      if (lookahead == 'e') ADVANCE(173);
      END_STATE();
    case 278:
      if (lookahead == 'e') ADVANCE(174);
      END_STATE();
    case 279:
      if (lookahead == 'e') ADVANCE(175);
      END_STATE();
    case 280:
      if (lookahead == 'e') ADVANCE(720);
      END_STATE();
    case 281:
      if (lookahead == 'e') ADVANCE(724);
      END_STATE();
    case 282:
      if (lookahead == 'e') ADVANCE(21);
      END_STATE();
    case 283:
      if (lookahead == 'e') ADVANCE(565);
      END_STATE();
    case 284:
      if (lookahead == 'e') ADVANCE(190);
      END_STATE();
    case 285:
      if (lookahead == 'e') ADVANCE(725);
      END_STATE();
    case 286:
      if (lookahead == 'e') ADVANCE(632);
      END_STATE();
    case 287:
      if (lookahead == 'e') ADVANCE(191);
      END_STATE();
    case 288:
      if (lookahead == 'e') ADVANCE(726);
      END_STATE();
    case 289:
      if (lookahead == 'e') ADVANCE(727);
      END_STATE();
    case 290:
      if (lookahead == 'e') ADVANCE(728);
      END_STATE();
    case 291:
      if (lookahead == 'e') ADVANCE(717);
      END_STATE();
    case 292:
      if (lookahead == 'e') ADVANCE(650);
      END_STATE();
    case 293:
      if (lookahead == 'e') ADVANCE(329);
      END_STATE();
    case 294:
      if (lookahead == 'e') ADVANCE(472);
      END_STATE();
    case 295:
      if (lookahead == 'e') ADVANCE(144);
      END_STATE();
    case 296:
      if (lookahead == 'e') ADVANCE(575);
      END_STATE();
    case 297:
      if (lookahead == 'e') ADVANCE(193);
      END_STATE();
    case 298:
      if (lookahead == 'e') ADVANCE(31);
      END_STATE();
    case 299:
      if (lookahead == 'e') ADVANCE(473);
      END_STATE();
    case 300:
      if (lookahead == 'e') ADVANCE(155);
      END_STATE();
    case 301:
      if (lookahead == 'e') ADVANCE(576);
      END_STATE();
    case 302:
      if (lookahead == 'e') ADVANCE(196);
      END_STATE();
    case 303:
      if (lookahead == 'e') ADVANCE(475);
      END_STATE();
    case 304:
      if (lookahead == 'e') ADVANCE(679);
      END_STATE();
    case 305:
      if (lookahead == 'e') ADVANCE(102);
      END_STATE();
    case 306:
      if (lookahead == 'e') ADVANCE(99);
      END_STATE();
    case 307:
      if (lookahead == 'e') ADVANCE(485);
      if (lookahead == 'r') ADVANCE(266);
      END_STATE();
    case 308:
      if (lookahead == 'e') ADVANCE(686);
      END_STATE();
    case 309:
      if (lookahead == 'e') ADVANCE(688);
      END_STATE();
    case 310:
      if (lookahead == 'e') ADVANCE(689);
      END_STATE();
    case 311:
      if (lookahead == 'e') ADVANCE(690);
      END_STATE();
    case 312:
      if (lookahead == 'e') ADVANCE(691);
      END_STATE();
    case 313:
      if (lookahead == 'e') ADVANCE(692);
      END_STATE();
    case 314:
      if (lookahead == 'e') ADVANCE(42);
      END_STATE();
    case 315:
      if (lookahead == 'f') ADVANCE(243);
      if (lookahead == 'v') ADVANCE(80);
      END_STATE();
    case 316:
      if (lookahead == 'f') ADVANCE(237);
      END_STATE();
    case 317:
      if (lookahead == 'f') ADVANCE(340);
      if (lookahead == 't') ADVANCE(209);
      END_STATE();
    case 318:
      if (lookahead == 'f') ADVANCE(356);
      END_STATE();
    case 319:
      if (lookahead == 'f') ADVANCE(556);
      if (lookahead == 'u') ADVANCE(478);
      END_STATE();
    case 320:
      if (lookahead == 'f') ADVANCE(560);
      END_STATE();
    case 321:
      if (lookahead == 'g') ADVANCE(786);
      END_STATE();
    case 322:
      if (lookahead == 'g') ADVANCE(330);
      END_STATE();
    case 323:
      if (lookahead == 'g') ADVANCE(460);
      if (lookahead == 'm') ADVANCE(542);
      if (lookahead == 'n') ADVANCE(317);
      if (lookahead == 'o') ADVANCE(572);
      END_STATE();
    case 324:
      if (lookahead == 'g') ADVANCE(77);
      if (lookahead == 'i') ADVANCE(236);
      END_STATE();
    case 325:
      if (lookahead == 'g') ADVANCE(585);
      END_STATE();
    case 326:
      if (lookahead == 'g') ADVANCE(362);
      END_STATE();
    case 327:
      if (lookahead == 'g') ADVANCE(79);
      END_STATE();
    case 328:
      if (lookahead == 'g') ADVANCE(501);
      END_STATE();
    case 329:
      if (lookahead == 'g') ADVANCE(502);
      END_STATE();
    case 330:
      if (lookahead == 'h') ADVANCE(793);
      END_STATE();
    case 331:
      if (lookahead == 'h') ADVANCE(369);
      END_STATE();
    case 332:
      if (lookahead == 'h') ADVANCE(383);
      END_STATE();
    case 333:
      if (lookahead == 'h') ADVANCE(523);
      END_STATE();
    case 334:
      if (lookahead == 'h') ADVANCE(384);
      END_STATE();
    case 335:
      if (lookahead == 'i') ADVANCE(322);
      END_STATE();
    case 336:
      if (lookahead == 'i') ADVANCE(316);
      if (lookahead == 'o') ADVANCE(126);
      END_STATE();
    case 337:
      if (lookahead == 'i') ADVANCE(753);
      END_STATE();
    case 338:
      if (lookahead == 'i') ADVANCE(495);
      END_STATE();
    case 339:
      if (lookahead == 'i') ADVANCE(211);
      END_STATE();
    case 340:
      if (lookahead == 'i') ADVANCE(198);
      END_STATE();
    case 341:
      if (lookahead == 'i') ADVANCE(740);
      END_STATE();
    case 342:
      if (lookahead == 'i') ADVANCE(711);
      END_STATE();
    case 343:
      if (lookahead == 'i') ADVANCE(318);
      END_STATE();
    case 344:
      if (lookahead == 'i') ADVANCE(739);
      END_STATE();
    case 345:
      if (lookahead == 'i') ADVANCE(570);
      END_STATE();
    case 346:
      if (lookahead == 'i') ADVANCE(600);
      END_STATE();
    case 347:
      if (lookahead == 'i') ADVANCE(192);
      END_STATE();
    case 348:
      if (lookahead == 'i') ADVANCE(160);
      END_STATE();
    case 349:
      if (lookahead == 'i') ADVANCE(699);
      END_STATE();
    case 350:
      if (lookahead == 'i') ADVANCE(142);
      END_STATE();
    case 351:
      if (lookahead == 'i') ADVANCE(503);
      END_STATE();
    case 352:
      if (lookahead == 'i') ADVANCE(399);
      END_STATE();
    case 353:
      if (lookahead == 'i') ADVANCE(442);
      END_STATE();
    case 354:
      if (lookahead == 'i') ADVANCE(624);
      END_STATE();
    case 355:
      if (lookahead == 'i') ADVANCE(451);
      END_STATE();
    case 356:
      if (lookahead == 'i') ADVANCE(157);
      END_STATE();
    case 357:
      if (lookahead == 'i') ADVANCE(525);
      END_STATE();
    case 358:
      if (lookahead == 'i') ADVANCE(461);
      END_STATE();
    case 359:
      if (lookahead == 'i') ADVANCE(159);
      END_STATE();
    case 360:
      if (lookahead == 'i') ADVANCE(401);
      END_STATE();
    case 361:
      if (lookahead == 'i') ADVANCE(487);
      END_STATE();
    case 362:
      if (lookahead == 'i') ADVANCE(158);
      END_STATE();
    case 363:
      if (lookahead == 'i') ADVANCE(128);
      END_STATE();
    case 364:
      if (lookahead == 'i') ADVANCE(125);
      END_STATE();
    case 365:
      if (lookahead == 'i') ADVANCE(628);
      END_STATE();
    case 366:
      if (lookahead == 'i') ADVANCE(183);
      END_STATE();
    case 367:
      if (lookahead == 'i') ADVANCE(236);
      END_STATE();
    case 368:
      if (lookahead == 'i') ADVANCE(466);
      END_STATE();
    case 369:
      if (lookahead == 'i') ADVANCE(712);
      END_STATE();
    case 370:
      if (lookahead == 'i') ADVANCE(605);
      END_STATE();
    case 371:
      if (lookahead == 'i') ADVANCE(140);
      END_STATE();
    case 372:
      if (lookahead == 'i') ADVANCE(713);
      END_STATE();
    case 373:
      if (lookahead == 'i') ADVANCE(409);
      END_STATE();
    case 374:
      if (lookahead == 'i') ADVANCE(505);
      END_STATE();
    case 375:
      if (lookahead == 'i') ADVANCE(714);
      END_STATE();
    case 376:
      if (lookahead == 'i') ADVANCE(506);
      END_STATE();
    case 377:
      if (lookahead == 'i') ADVANCE(664);
      END_STATE();
    case 378:
      if (lookahead == 'i') ADVANCE(598);
      END_STATE();
    case 379:
      if (lookahead == 'i') ADVANCE(715);
      END_STATE();
    case 380:
      if (lookahead == 'i') ADVANCE(507);
      END_STATE();
    case 381:
      if (lookahead == 'i') ADVANCE(716);
      END_STATE();
    case 382:
      if (lookahead == 'i') ADVANCE(508);
      END_STATE();
    case 383:
      if (lookahead == 'i') ADVANCE(721);
      END_STATE();
    case 384:
      if (lookahead == 'i') ADVANCE(718);
      END_STATE();
    case 385:
      if (lookahead == 'i') ADVANCE(511);
      END_STATE();
    case 386:
      if (lookahead == 'i') ADVANCE(512);
      END_STATE();
    case 387:
      if (lookahead == 'i') ADVANCE(514);
      END_STATE();
    case 388:
      if (lookahead == 'i') ADVANCE(516);
      END_STATE();
    case 389:
      if (lookahead == 'i') ADVANCE(200);
      END_STATE();
    case 390:
      if (lookahead == 'i') ADVANCE(528);
      END_STATE();
    case 391:
      if (lookahead == 'i') ADVANCE(534);
      END_STATE();
    case 392:
      if (lookahead == 'i') ADVANCE(535);
      END_STATE();
    case 393:
      if (lookahead == 'i') ADVANCE(536);
      END_STATE();
    case 394:
      if (lookahead == 'j') ADVANCE(247);
      if (lookahead == 's') ADVANCE(546);
      END_STATE();
    case 395:
      if (lookahead == 'j') ADVANCE(300);
      END_STATE();
    case 396:
      if (lookahead == 'k') ADVANCE(249);
      END_STATE();
    case 397:
      if (lookahead == 'l') ADVANCE(494);
      END_STATE();
    case 398:
      if (lookahead == 'l') ADVANCE(833);
      END_STATE();
    case 399:
      if (lookahead == 'l') ADVANCE(751);
      END_STATE();
    case 400:
      if (lookahead == 'l') ADVANCE(792);
      END_STATE();
    case 401:
      if (lookahead == 'l') ADVANCE(759);
      END_STATE();
    case 402:
      if (lookahead == 'l') ADVANCE(783);
      END_STATE();
    case 403:
      if (lookahead == 'l') ADVANCE(23);
      END_STATE();
    case 404:
      if (lookahead == 'l') ADVANCE(398);
      END_STATE();
    case 405:
      if (lookahead == 'l') ADVANCE(12);
      END_STATE();
    case 406:
      if (lookahead == 'l') ADVANCE(292);
      END_STATE();
    case 407:
      if (lookahead == 'l') ADVANCE(368);
      END_STATE();
    case 408:
      if (lookahead == 'l') ADVANCE(389);
      END_STATE();
    case 409:
      if (lookahead == 'l') ADVANCE(365);
      END_STATE();
    case 410:
      if (lookahead == 'l') ADVANCE(363);
      END_STATE();
    case 411:
      if (lookahead == 'l') ADVANCE(314);
      END_STATE();
    case 412:
      if (lookahead == 'l') ADVANCE(291);
      END_STATE();
    case 413:
      if (lookahead == 'l') ADVANCE(304);
      END_STATE();
    case 414:
      if (lookahead == 'l') ADVANCE(595);
      END_STATE();
    case 415:
      if (lookahead == 'l') ADVANCE(348);
      END_STATE();
    case 416:
      if (lookahead == 'l') ADVANCE(366);
      END_STATE();
    case 417:
      if (lookahead == 'l') ADVANCE(86);
      END_STATE();
    case 418:
      if (lookahead == 'l') ADVANCE(34);
      END_STATE();
    case 419:
      if (lookahead == 'l') ADVANCE(36);
      END_STATE();
    case 420:
      if (lookahead == 'l') ADVANCE(37);
      END_STATE();
    case 421:
      if (lookahead == 'l') ADVANCE(39);
      if (lookahead == 'r') ADVANCE(730);
      END_STATE();
    case 422:
      if (lookahead == 'l') ADVANCE(43);
      END_STATE();
    case 423:
      if (lookahead == 'l') ADVANCE(44);
      END_STATE();
    case 424:
      if (lookahead == 'm') ADVANCE(794);
      END_STATE();
    case 425:
      if (lookahead == 'm') ADVANCE(758);
      END_STATE();
    case 426:
      if (lookahead == 'm') ADVANCE(822);
      END_STATE();
    case 427:
      if (lookahead == 'm') ADVANCE(522);
      if (lookahead == 'n') ADVANCE(710);
      if (lookahead == 'p') ADVANCE(346);
      if (lookahead == 'v') ADVANCE(347);
      if (lookahead == 'x') ADVANCE(231);
      END_STATE();
    case 428:
      if (lookahead == 'm') ADVANCE(550);
      END_STATE();
    case 429:
      if (lookahead == 'm') ADVANCE(66);
      END_STATE();
    case 430:
      if (lookahead == 'm') ADVANCE(359);
      END_STATE();
    case 431:
      if (lookahead == 'm') ADVANCE(270);
      END_STATE();
    case 432:
      if (lookahead == 'm') ADVANCE(286);
      END_STATE();
    case 433:
      if (lookahead == 'm') ADVANCE(70);
      END_STATE();
    case 434:
      if (lookahead == 'm') ADVANCE(276);
      END_STATE();
    case 435:
      if (lookahead == 'm') ADVANCE(551);
      END_STATE();
    case 436:
      if (lookahead == 'm') ADVANCE(308);
      END_STATE();
    case 437:
      if (lookahead == 'm') ADVANCE(309);
      END_STATE();
    case 438:
      if (lookahead == 'm') ADVANCE(310);
      END_STATE();
    case 439:
      if (lookahead == 'm') ADVANCE(311);
      END_STATE();
    case 440:
      if (lookahead == 'm') ADVANCE(312);
      END_STATE();
    case 441:
      if (lookahead == 'n') ADVANCE(315);
      END_STATE();
    case 442:
      if (lookahead == 'n') ADVANCE(828);
      END_STATE();
    case 443:
      if (lookahead == 'n') ADVANCE(810);
      END_STATE();
    case 444:
      if (lookahead == 'n') ADVANCE(796);
      END_STATE();
    case 445:
      if (lookahead == 'n') ADVANCE(817);
      END_STATE();
    case 446:
      if (lookahead == 'n') ADVANCE(762);
      END_STATE();
    case 447:
      if (lookahead == 'n') ADVANCE(826);
      END_STATE();
    case 448:
      if (lookahead == 'n') ADVANCE(766);
      END_STATE();
    case 449:
      if (lookahead == 'n') ADVANCE(836);
      END_STATE();
    case 450:
      if (lookahead == 'n') ADVANCE(719);
      END_STATE();
    case 451:
      if (lookahead == 'n') ADVANCE(321);
      END_STATE();
    case 452:
      if (lookahead == 'n') ADVANCE(610);
      if (lookahead == 'x') ADVANCE(629);
      END_STATE();
    case 453:
      if (lookahead == 'n') ADVANCE(434);
      END_STATE();
    case 454:
      if (lookahead == 'n') ADVANCE(181);
      END_STATE();
    case 455:
      if (lookahead == 'n') ADVANCE(611);
      END_STATE();
    case 456:
      if (lookahead == 'n') ADVANCE(238);
      END_STATE();
    case 457:
      if (lookahead == 'n') ADVANCE(33);
      END_STATE();
    case 458:
      if (lookahead == 'n') ADVANCE(45);
      END_STATE();
    case 459:
      if (lookahead == 'n') ADVANCE(131);
      END_STATE();
    case 460:
      if (lookahead == 'n') ADVANCE(377);
      END_STATE();
    case 461:
      if (lookahead == 'n') ADVANCE(625);
      END_STATE();
    case 462:
      if (lookahead == 'n') ADVANCE(15);
      END_STATE();
    case 463:
      if (lookahead == 'n') ADVANCE(613);
      END_STATE();
    case 464:
      if (lookahead == 'n') ADVANCE(693);
      END_STATE();
    case 465:
      if (lookahead == 'n') ADVANCE(341);
      END_STATE();
    case 466:
      if (lookahead == 'n') ADVANCE(215);
      END_STATE();
    case 467:
      if (lookahead == 'n') ADVANCE(185);
      if (lookahead == 'r') ADVANCE(429);
      END_STATE();
    case 468:
      if (lookahead == 'n') ADVANCE(16);
      END_STATE();
    case 469:
      if (lookahead == 'n') ADVANCE(685);
      END_STATE();
    case 470:
      if (lookahead == 'n') ADVANCE(20);
      END_STATE();
    case 471:
      if (lookahead == 'n') ADVANCE(22);
      END_STATE();
    case 472:
      if (lookahead == 'n') ADVANCE(133);
      END_STATE();
    case 473:
      if (lookahead == 'n') ADVANCE(134);
      END_STATE();
    case 474:
      if (lookahead == 'n') ADVANCE(269);
      END_STATE();
    case 475:
      if (lookahead == 'n') ADVANCE(135);
      END_STATE();
    case 476:
      if (lookahead == 'n') ADVANCE(67);
      END_STATE();
    case 477:
      if (lookahead == 'n') ADVANCE(68);
      END_STATE();
    case 478:
      if (lookahead == 'n') ADVANCE(649);
      END_STATE();
    case 479:
      if (lookahead == 'n') ADVANCE(653);
      END_STATE();
    case 480:
      if (lookahead == 'n') ADVANCE(661);
      END_STATE();
    case 481:
      if (lookahead == 'n') ADVANCE(665);
      END_STATE();
    case 482:
      if (lookahead == 'n') ADVANCE(667);
      END_STATE();
    case 483:
      if (lookahead == 'n') ADVANCE(669);
      END_STATE();
    case 484:
      if (lookahead == 'n') ADVANCE(671);
      END_STATE();
    case 485:
      if (lookahead == 'n') ADVANCE(141);
      END_STATE();
    case 486:
      if (lookahead == 'n') ADVANCE(676);
      END_STATE();
    case 487:
      if (lookahead == 'n') ADVANCE(115);
      END_STATE();
    case 488:
      if (lookahead == 'n') ADVANCE(38);
      END_STATE();
    case 489:
      if (lookahead == 'n') ADVANCE(40);
      END_STATE();
    case 490:
      if (lookahead == 'n') ADVANCE(114);
      END_STATE();
    case 491:
      if (lookahead == 'n') ADVANCE(116);
      END_STATE();
    case 492:
      if (lookahead == 'o') ADVANCE(824);
      END_STATE();
    case 493:
      if (lookahead == 'o') ADVANCE(395);
      END_STATE();
    case 494:
      if (lookahead == 'o') ADVANCE(123);
      END_STATE();
    case 495:
      if (lookahead == 'o') ADVANCE(458);
      if (lookahead == 'v') ADVANCE(213);
      END_STATE();
    case 496:
      if (lookahead == 'o') ADVANCE(703);
      END_STATE();
    case 497:
      if (lookahead == 'o') ADVANCE(564);
      END_STATE();
    case 498:
      if (lookahead == 'o') ADVANCE(425);
      END_STATE();
    case 499:
      if (lookahead == 'o') ADVANCE(555);
      if (lookahead == 'u') ADVANCE(582);
      END_STATE();
    case 500:
      if (lookahead == 'o') ADVANCE(426);
      END_STATE();
    case 501:
      if (lookahead == 'o') ADVANCE(557);
      END_STATE();
    case 502:
      if (lookahead == 'o') ADVANCE(561);
      END_STATE();
    case 503:
      if (lookahead == 'o') ADVANCE(476);
      END_STATE();
    case 504:
      if (lookahead == 'o') ADVANCE(453);
      END_STATE();
    case 505:
      if (lookahead == 'o') ADVANCE(457);
      END_STATE();
    case 506:
      if (lookahead == 'o') ADVANCE(443);
      END_STATE();
    case 507:
      if (lookahead == 'o') ADVANCE(470);
      END_STATE();
    case 508:
      if (lookahead == 'o') ADVANCE(468);
      END_STATE();
    case 509:
      if (lookahead == 'o') ADVANCE(444);
      END_STATE();
    case 510:
      if (lookahead == 'o') ADVANCE(445);
      END_STATE();
    case 511:
      if (lookahead == 'o') ADVANCE(462);
      END_STATE();
    case 512:
      if (lookahead == 'o') ADVANCE(446);
      END_STATE();
    case 513:
      if (lookahead == 'o') ADVANCE(479);
      END_STATE();
    case 514:
      if (lookahead == 'o') ADVANCE(447);
      END_STATE();
    case 515:
      if (lookahead == 'o') ADVANCE(448);
      END_STATE();
    case 516:
      if (lookahead == 'o') ADVANCE(449);
      END_STATE();
    case 517:
      if (lookahead == 'o') ADVANCE(559);
      END_STATE();
    case 518:
      if (lookahead == 'o') ADVANCE(606);
      END_STATE();
    case 519:
      if (lookahead == 'o') ADVANCE(435);
      END_STATE();
    case 520:
      if (lookahead == 'o') ADVANCE(558);
      END_STATE();
    case 521:
      if (lookahead == 'o') ADVANCE(471);
      END_STATE();
    case 522:
      if (lookahead == 'o') ADVANCE(638);
      END_STATE();
    case 523:
      if (lookahead == 'o') ADVANCE(566);
      END_STATE();
    case 524:
      if (lookahead == 'o') ADVANCE(410);
      END_STATE();
    case 525:
      if (lookahead == 'o') ADVANCE(188);
      END_STATE();
    case 526:
      if (lookahead == 'o') ADVANCE(491);
      END_STATE();
    case 527:
      if (lookahead == 'o') ADVANCE(480);
      END_STATE();
    case 528:
      if (lookahead == 'o') ADVANCE(477);
      END_STATE();
    case 529:
      if (lookahead == 'o') ADVANCE(481);
      END_STATE();
    case 530:
      if (lookahead == 'o') ADVANCE(482);
      END_STATE();
    case 531:
      if (lookahead == 'o') ADVANCE(483);
      END_STATE();
    case 532:
      if (lookahead == 'o') ADVANCE(484);
      END_STATE();
    case 533:
      if (lookahead == 'o') ADVANCE(706);
      END_STATE();
    case 534:
      if (lookahead == 'o') ADVANCE(488);
      END_STATE();
    case 535:
      if (lookahead == 'o') ADVANCE(489);
      END_STATE();
    case 536:
      if (lookahead == 'o') ADVANCE(490);
      END_STATE();
    case 537:
      if (lookahead == 'p') ADVANCE(257);
      END_STATE();
    case 538:
      if (lookahead == 'p') ADVANCE(195);
      END_STATE();
    case 539:
      if (lookahead == 'p') ADVANCE(195);
      if (lookahead == 'r') ADVANCE(337);
      END_STATE();
    case 540:
      if (lookahead == 'p') ADVANCE(705);
      END_STATE();
    case 541:
      if (lookahead == 'p') ADVANCE(232);
      if (lookahead == 'r') ADVANCE(324);
      END_STATE();
    case 542:
      if (lookahead == 'p') ADVANCE(406);
      END_STATE();
    case 543:
      if (lookahead == 'p') ADVANCE(235);
      if (lookahead == 't') ADVANCE(58);
      if (lookahead == 'u') ADVANCE(537);
      END_STATE();
    case 544:
      if (lookahead == 'p') ADVANCE(524);
      END_STATE();
    case 545:
      if (lookahead == 'p') ADVANCE(562);
      END_STATE();
    case 546:
      if (lookahead == 'p') ADVANCE(256);
      END_STATE();
    case 547:
      if (lookahead == 'p') ADVANCE(283);
      END_STATE();
    case 548:
      if (lookahead == 'p') ADVANCE(222);
      END_STATE();
    case 549:
      if (lookahead == 'p') ADVANCE(296);
      END_STATE();
    case 550:
      if (lookahead == 'p') ADVANCE(520);
      END_STATE();
    case 551:
      if (lookahead == 'p') ADVANCE(413);
      END_STATE();
    case 552:
      if (lookahead == 'p') ADVANCE(295);
      END_STATE();
    case 553:
      if (lookahead == 'p') ADVANCE(301);
      END_STATE();
    case 554:
      if (lookahead == 'r') ADVANCE(663);
      END_STATE();
    case 555:
      if (lookahead == 'r') ADVANCE(161);
      END_STATE();
    case 556:
      if (lookahead == 'r') ADVANCE(498);
      END_STATE();
    case 557:
      if (lookahead == 'r') ADVANCE(734);
      END_STATE();
    case 558:
      if (lookahead == 'r') ADVANCE(46);
      END_STATE();
    case 559:
      if (lookahead == 'r') ADVANCE(631);
      END_STATE();
    case 560:
      if (lookahead == 'r') ADVANCE(500);
      END_STATE();
    case 561:
      if (lookahead == 'r') ADVANCE(735);
      END_STATE();
    case 562:
      if (lookahead == 'r') ADVANCE(245);
      END_STATE();
    case 563:
      if (lookahead == 'r') ADVANCE(493);
      END_STATE();
    case 564:
      if (lookahead == 'r') ADVANCE(354);
      END_STATE();
    case 565:
      if (lookahead == 'r') ADVANCE(357);
      END_STATE();
    case 566:
      if (lookahead == 'r') ADVANCE(344);
      END_STATE();
    case 567:
      if (lookahead == 'r') ADVANCE(367);
      END_STATE();
    case 568:
      if (lookahead == 'r') ADVANCE(305);
      END_STATE();
    case 569:
      if (lookahead == 'r') ADVANCE(307);
      END_STATE();
    case 570:
      if (lookahead == 'r') ADVANCE(504);
      END_STATE();
    case 571:
      if (lookahead == 'r') ADVANCE(132);
      END_STATE();
    case 572:
      if (lookahead == 'r') ADVANCE(186);
      END_STATE();
    case 573:
      if (lookahead == 'r') ADVANCE(597);
      END_STATE();
    case 574:
      if (lookahead == 'r') ADVANCE(64);
      END_STATE();
    case 575:
      if (lookahead == 'r') ADVANCE(599);
      END_STATE();
    case 576:
      if (lookahead == 'r') ADVANCE(601);
      END_STATE();
    case 577:
      if (lookahead == 'r') ADVANCE(136);
      END_STATE();
    case 578:
      if (lookahead == 'r') ADVANCE(111);
      END_STATE();
    case 579:
      if (lookahead == 'r') ADVANCE(294);
      END_STATE();
    case 580:
      if (lookahead == 'r') ADVANCE(303);
      END_STATE();
    case 581:
      if (lookahead == 'r') ADVANCE(146);
      END_STATE();
    case 582:
      if (lookahead == 'r') ADVANCE(580);
      END_STATE();
    case 583:
      if (lookahead == 'r') ADVANCE(306);
      END_STATE();
    case 584:
      if (lookahead == 'r') ADVANCE(148);
      END_STATE();
    case 585:
      if (lookahead == 's') ADVANCE(827);
      END_STATE();
    case 586:
      if (lookahead == 's') ADVANCE(823);
      END_STATE();
    case 587:
      if (lookahead == 's') ADVANCE(818);
      END_STATE();
    case 588:
      if (lookahead == 's') ADVANCE(821);
      END_STATE();
    case 589:
      if (lookahead == 's') ADVANCE(820);
      END_STATE();
    case 590:
      if (lookahead == 's') ADVANCE(782);
      END_STATE();
    case 591:
      if (lookahead == 's') ADVANCE(30);
      END_STATE();
    case 592:
      if (lookahead == 's') ADVANCE(540);
      END_STATE();
    case 593:
      if (lookahead == 's') ADVANCE(596);
      END_STATE();
    case 594:
      if (lookahead == 's') ADVANCE(248);
      END_STATE();
    case 595:
      if (lookahead == 's') ADVANCE(210);
      END_STATE();
    case 596:
      if (lookahead == 's') ADVANCE(343);
      END_STATE();
    case 597:
      if (lookahead == 's') ADVANCE(267);
      END_STATE();
    case 598:
      if (lookahead == 's') ADVANCE(261);
      END_STATE();
    case 599:
      if (lookahead == 's') ADVANCE(284);
      END_STATE();
    case 600:
      if (lookahead == 's') ADVANCE(645);
      END_STATE();
    case 601:
      if (lookahead == 's') ADVANCE(287);
      END_STATE();
    case 602:
      if (lookahead == 's') ADVANCE(259);
      END_STATE();
    case 603:
      if (lookahead == 's') ADVANCE(680);
      END_STATE();
    case 604:
      if (lookahead == 's') ADVANCE(672);
      END_STATE();
    case 605:
      if (lookahead == 's') ADVANCE(376);
      END_STATE();
    case 606:
      if (lookahead == 's') ADVANCE(552);
      END_STATE();
    case 607:
      if (lookahead == 's') ADVANCE(682);
      END_STATE();
    case 608:
      if (lookahead == 's') ADVANCE(683);
      END_STATE();
    case 609:
      if (lookahead == 's') ADVANCE(533);
      END_STATE();
    case 610:
      if (lookahead == 't') ADVANCE(749);
      END_STATE();
    case 611:
      if (lookahead == 't') ADVANCE(764);
      END_STATE();
    case 612:
      if (lookahead == 't') ADVANCE(19);
      END_STATE();
    case 613:
      if (lookahead == 't') ADVANCE(834);
      END_STATE();
    case 614:
      if (lookahead == 't') ADVANCE(756);
      END_STATE();
    case 615:
      if (lookahead == 't') ADVANCE(757);
      END_STATE();
    case 616:
      if (lookahead == 't') ADVANCE(812);
      END_STATE();
    case 617:
      if (lookahead == 't') ADVANCE(768);
      END_STATE();
    case 618:
      if (lookahead == 't') ADVANCE(773);
      END_STATE();
    case 619:
      if (lookahead == 't') ADVANCE(771);
      END_STATE();
    case 620:
      if (lookahead == 't') ADVANCE(770);
      END_STATE();
    case 621:
      if (lookahead == 't') ADVANCE(772);
      END_STATE();
    case 622:
      if (lookahead == 't') ADVANCE(769);
      END_STATE();
    case 623:
      if (lookahead == 't') ADVANCE(258);
      END_STATE();
    case 624:
      if (lookahead == 't') ADVANCE(729);
      END_STATE();
    case 625:
      if (lookahead == 't') ADVANCE(736);
      END_STATE();
    case 626:
      if (lookahead == 't') ADVANCE(338);
      END_STATE();
    case 627:
      if (lookahead == 't') ADVANCE(738);
      END_STATE();
    case 628:
      if (lookahead == 't') ADVANCE(731);
      END_STATE();
    case 629:
      if (lookahead == 't') ADVANCE(709);
      END_STATE();
    case 630:
      if (lookahead == 't') ADVANCE(492);
      END_STATE();
    case 631:
      if (lookahead == 't') ADVANCE(587);
      END_STATE();
    case 632:
      if (lookahead == 't') ADVANCE(76);
      END_STATE();
    case 633:
      if (lookahead == 't') ADVANCE(350);
      END_STATE();
    case 634:
      if (lookahead == 't') ADVANCE(47);
      END_STATE();
    case 635:
      if (lookahead == 't') ADVANCE(589);
      END_STATE();
    case 636:
      if (lookahead == 't') ADVANCE(48);
      END_STATE();
    case 637:
      if (lookahead == 't') ADVANCE(49);
      END_STATE();
    case 638:
      if (lookahead == 't') ADVANCE(351);
      END_STATE();
    case 639:
      if (lookahead == 't') ADVANCE(50);
      END_STATE();
    case 640:
      if (lookahead == 't') ADVANCE(51);
      END_STATE();
    case 641:
      if (lookahead == 't') ADVANCE(212);
      END_STATE();
    case 642:
      if (lookahead == 't') ADVANCE(52);
      END_STATE();
    case 643:
      if (lookahead == 't') ADVANCE(53);
      END_STATE();
    case 644:
      if (lookahead == 't') ADVANCE(252);
      END_STATE();
    case 645:
      if (lookahead == 't') ADVANCE(240);
      END_STATE();
    case 646:
      if (lookahead == 't') ADVANCE(241);
      END_STATE();
    case 647:
      if (lookahead == 't') ADVANCE(263);
      END_STATE();
    case 648:
      if (lookahead == 't') ADVANCE(264);
      END_STATE();
    case 649:
      if (lookahead == 't') ADVANCE(360);
      END_STATE();
    case 650:
      if (lookahead == 't') ADVANCE(268);
      END_STATE();
    case 651:
      if (lookahead == 't') ADVANCE(273);
      END_STATE();
    case 652:
      if (lookahead == 't') ADVANCE(274);
      END_STATE();
    case 653:
      if (lookahead == 't') ADVANCE(221);
      END_STATE();
    case 654:
      if (lookahead == 't') ADVANCE(244);
      END_STATE();
    case 655:
      if (lookahead == 't') ADVANCE(225);
      END_STATE();
    case 656:
      if (lookahead == 't') ADVANCE(226);
      END_STATE();
    case 657:
      if (lookahead == 't') ADVANCE(227);
      END_STATE();
    case 658:
      if (lookahead == 't') ADVANCE(277);
      END_STATE();
    case 659:
      if (lookahead == 't') ADVANCE(704);
      END_STATE();
    case 660:
      if (lookahead == 't') ADVANCE(374);
      END_STATE();
    case 661:
      if (lookahead == 't') ADVANCE(281);
      END_STATE();
    case 662:
      if (lookahead == 't') ADVANCE(271);
      END_STATE();
    case 663:
      if (lookahead == 't') ADVANCE(73);
      END_STATE();
    case 664:
      if (lookahead == 't') ADVANCE(372);
      END_STATE();
    case 665:
      if (lookahead == 't') ADVANCE(285);
      END_STATE();
    case 666:
      if (lookahead == 't') ADVANCE(375);
      END_STATE();
    case 667:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 668:
      if (lookahead == 't') ADVANCE(379);
      END_STATE();
    case 669:
      if (lookahead == 't') ADVANCE(289);
      END_STATE();
    case 670:
      if (lookahead == 't') ADVANCE(381);
      END_STATE();
    case 671:
      if (lookahead == 't') ADVANCE(290);
      END_STATE();
    case 672:
      if (lookahead == 't') ADVANCE(75);
      END_STATE();
    case 673:
      if (lookahead == 't') ADVANCE(297);
      END_STATE();
    case 674:
      if (lookahead == 't') ADVANCE(293);
      END_STATE();
    case 675:
      if (lookahead == 't') ADVANCE(380);
      END_STATE();
    case 676:
      if (lookahead == 't') ADVANCE(382);
      END_STATE();
    case 677:
      if (lookahead == 't') ADVANCE(386);
      END_STATE();
    case 678:
      if (lookahead == 't') ADVANCE(387);
      END_STATE();
    case 679:
      if (lookahead == 't') ADVANCE(388);
      END_STATE();
    case 680:
      if (lookahead == 't') ADVANCE(96);
      END_STATE();
    case 681:
      if (lookahead == 't') ADVANCE(385);
      END_STATE();
    case 682:
      if (lookahead == 't') ADVANCE(97);
      END_STATE();
    case 683:
      if (lookahead == 't') ADVANCE(98);
      END_STATE();
    case 684:
      if (lookahead == 't') ADVANCE(57);
      if (lookahead == 'u') ADVANCE(549);
      END_STATE();
    case 685:
      if (lookahead == 't') ADVANCE(106);
      END_STATE();
    case 686:
      if (lookahead == 't') ADVANCE(101);
      END_STATE();
    case 687:
      if (lookahead == 't') ADVANCE(390);
      END_STATE();
    case 688:
      if (lookahead == 't') ADVANCE(104);
      END_STATE();
    case 689:
      if (lookahead == 't') ADVANCE(105);
      END_STATE();
    case 690:
      if (lookahead == 't') ADVANCE(107);
      END_STATE();
    case 691:
      if (lookahead == 't') ADVANCE(109);
      END_STATE();
    case 692:
      if (lookahead == 't') ADVANCE(110);
      END_STATE();
    case 693:
      if (lookahead == 't') ADVANCE(113);
      END_STATE();
    case 694:
      if (lookahead == 't') ADVANCE(391);
      END_STATE();
    case 695:
      if (lookahead == 't') ADVANCE(392);
      END_STATE();
    case 696:
      if (lookahead == 't') ADVANCE(393);
      END_STATE();
    case 697:
      if (lookahead == 'u') ADVANCE(594);
      END_STATE();
    case 698:
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 699:
      if (lookahead == 'u') ADVANCE(424);
      END_STATE();
    case 700:
      if (lookahead == 'u') ADVANCE(417);
      END_STATE();
    case 701:
      if (lookahead == 'u') ADVANCE(582);
      END_STATE();
    case 702:
      if (lookahead == 'u') ADVANCE(208);
      END_STATE();
    case 703:
      if (lookahead == 'u') ADVANCE(571);
      END_STATE();
    case 704:
      if (lookahead == 'u') ADVANCE(590);
      END_STATE();
    case 705:
      if (lookahead == 'u') ADVANCE(648);
      END_STATE();
    case 706:
      if (lookahead == 'u') ADVANCE(577);
      END_STATE();
    case 707:
      if (lookahead == 'u') ADVANCE(675);
      END_STATE();
    case 708:
      if (lookahead == 'u') ADVANCE(553);
      END_STATE();
    case 709:
      if (lookahead == 'u') ADVANCE(112);
      END_STATE();
    case 710:
      if (lookahead == 'v') ADVANCE(345);
      END_STATE();
    case 711:
      if (lookahead == 'v') ADVANCE(254);
      END_STATE();
    case 712:
      if (lookahead == 'v') ADVANCE(214);
      END_STATE();
    case 713:
      if (lookahead == 'v') ADVANCE(255);
      END_STATE();
    case 714:
      if (lookahead == 'v') ADVANCE(219);
      END_STATE();
    case 715:
      if (lookahead == 'v') ADVANCE(220);
      END_STATE();
    case 716:
      if (lookahead == 'v') ADVANCE(223);
      END_STATE();
    case 717:
      if (lookahead == 'v') ADVANCE(265);
      END_STATE();
    case 718:
      if (lookahead == 'v') ADVANCE(278);
      END_STATE();
    case 719:
      if (lookahead == 'v') ADVANCE(80);
      END_STATE();
    case 720:
      if (lookahead == 'v') ADVANCE(378);
      END_STATE();
    case 721:
      if (lookahead == 'v') ADVANCE(302);
      END_STATE();
    case 722:
      if (lookahead == 'w') ADVANCE(24);
      END_STATE();
    case 723:
      if (lookahead == 'x') ADVANCE(617);
      END_STATE();
    case 724:
      if (lookahead == 'x') ADVANCE(618);
      END_STATE();
    case 725:
      if (lookahead == 'x') ADVANCE(619);
      END_STATE();
    case 726:
      if (lookahead == 'x') ADVANCE(620);
      END_STATE();
    case 727:
      if (lookahead == 'x') ADVANCE(621);
      END_STATE();
    case 728:
      if (lookahead == 'x') ADVANCE(622);
      END_STATE();
    case 729:
      if (lookahead == 'y') ADVANCE(791);
      END_STATE();
    case 730:
      if (lookahead == 'y') ADVANCE(835);
      END_STATE();
    case 731:
      if (lookahead == 'y') ADVANCE(798);
      END_STATE();
    case 732:
      if (lookahead == 'y') ADVANCE(811);
      END_STATE();
    case 733:
      if (lookahead == 'y') ADVANCE(754);
      END_STATE();
    case 734:
      if (lookahead == 'y') ADVANCE(829);
      END_STATE();
    case 735:
      if (lookahead == 'y') ADVANCE(830);
      END_STATE();
    case 736:
      if (lookahead == 'y') ADVANCE(25);
      END_STATE();
    case 737:
      if (lookahead == 'y') ADVANCE(138);
      END_STATE();
    case 738:
      if (lookahead == 'y') ADVANCE(548);
      END_STATE();
    case 739:
      if (lookahead == 'z') ADVANCE(515);
      END_STATE();
    case 740:
      if (lookahead == 'z') ADVANCE(117);
      END_STATE();
    case 741:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(844);
      END_STATE();
    case 742:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(845);
      END_STATE();
    case 743:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(841);
      END_STATE();
    case 744:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 745:
      ACCEPT_TOKEN(anon_sym_record);
      END_STATE();
    case 746:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 747:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 748:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 749:
      ACCEPT_TOKEN(anon_sym_content);
      END_STATE();
    case 750:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 751:
      ACCEPT_TOKEN(anon_sym_detail);
      END_STATE();
    case 752:
      ACCEPT_TOKEN(anon_sym_resource_DASHtype);
      END_STATE();
    case 753:
      ACCEPT_TOKEN(anon_sym_uri);
      END_STATE();
    case 754:
      ACCEPT_TOKEN(anon_sym_retention_DASHpolicy);
      END_STATE();
    case 755:
      ACCEPT_TOKEN(anon_sym_temporal_DASHmetadata);
      END_STATE();
    case 756:
      ACCEPT_TOKEN(anon_sym_created_DASHat);
      END_STATE();
    case 757:
      ACCEPT_TOKEN(anon_sym_updated_DASHat);
      END_STATE();
    case 758:
      ACCEPT_TOKEN(anon_sym_valid_DASHfrom);
      END_STATE();
    case 759:
      ACCEPT_TOKEN(anon_sym_valid_DASHuntil);
      END_STATE();
    case 760:
      ACCEPT_TOKEN(anon_sym_deadline);
      END_STATE();
    case 761:
      ACCEPT_TOKEN(anon_sym_recurrence);
      END_STATE();
    case 762:
      ACCEPT_TOKEN(anon_sym_orientation);
      END_STATE();
    case 763:
      ACCEPT_TOKEN(anon_sym_retrospective);
      END_STATE();
    case 764:
      ACCEPT_TOKEN(anon_sym_present);
      END_STATE();
    case 765:
      ACCEPT_TOKEN(anon_sym_prospective);
      END_STATE();
    case 766:
      ACCEPT_TOKEN(anon_sym_projection_DASHhorizon);
      END_STATE();
    case 767:
      ACCEPT_TOKEN(anon_sym_contextual_DASHmetadata);
      END_STATE();
    case 768:
      ACCEPT_TOKEN(anon_sym_project_DASHcontext);
      END_STATE();
    case 769:
      ACCEPT_TOKEN(anon_sym_organizational_DASHcontext);
      END_STATE();
    case 770:
      ACCEPT_TOKEN(anon_sym_strategic_DASHcontext);
      END_STATE();
    case 771:
      ACCEPT_TOKEN(anon_sym_emotional_DASHcontext);
      END_STATE();
    case 772:
      ACCEPT_TOKEN(anon_sym_environmental_DASHcontext);
      END_STATE();
    case 773:
      ACCEPT_TOKEN(anon_sym_location_DASHcontext);
      END_STATE();
    case 774:
      ACCEPT_TOKEN(anon_sym_epistemic_DASHmetadata);
      END_STATE();
    case 775:
      ACCEPT_TOKEN(anon_sym_confidence);
      END_STATE();
    case 776:
      ACCEPT_TOKEN(anon_sym_validation_DASHstate);
      END_STATE();
    case 777:
      ACCEPT_TOKEN(anon_sym_confirmed);
      END_STATE();
    case 778:
      ACCEPT_TOKEN(anon_sym_speculative);
      END_STATE();
    case 779:
      ACCEPT_TOKEN(anon_sym_inferred);
      END_STATE();
    case 780:
      ACCEPT_TOKEN(anon_sym_disputed);
      END_STATE();
    case 781:
      ACCEPT_TOKEN(anon_sym_evidence_DASHsource);
      END_STATE();
    case 782:
      ACCEPT_TOKEN(anon_sym_inference_DASHstatus);
      END_STATE();
    case 783:
      ACCEPT_TOKEN(anon_sym_certainty_DASHlevel);
      END_STATE();
    case 784:
      ACCEPT_TOKEN(anon_sym_operational_DASHmetadata);
      END_STATE();
    case 785:
      ACCEPT_TOKEN(anon_sym_execution_DASHstate);
      END_STATE();
    case 786:
      ACCEPT_TOKEN(anon_sym_pending);
      END_STATE();
    case 787:
      ACCEPT_TOKEN(anon_sym_active);
      END_STATE();
    case 788:
      ACCEPT_TOKEN(anon_sym_blocked);
      END_STATE();
    case 789:
      ACCEPT_TOKEN(anon_sym_delegated);
      END_STATE();
    case 790:
      ACCEPT_TOKEN(anon_sym_completed);
      END_STATE();
    case 791:
      ACCEPT_TOKEN(anon_sym_priority);
      END_STATE();
    case 792:
      ACCEPT_TOKEN(anon_sym_critical);
      END_STATE();
    case 793:
      ACCEPT_TOKEN(anon_sym_high);
      END_STATE();
    case 794:
      ACCEPT_TOKEN(anon_sym_medium);
      END_STATE();
    case 795:
      ACCEPT_TOKEN(anon_sym_low);
      END_STATE();
    case 796:
      ACCEPT_TOKEN(anon_sym_delegation);
      END_STATE();
    case 797:
      ACCEPT_TOKEN(anon_sym_coordination_DASHstate);
      END_STATE();
    case 798:
      ACCEPT_TOKEN(anon_sym_actionability);
      END_STATE();
    case 799:
      ACCEPT_TOKEN(anon_sym_lifecycle_DASHmetadata);
      END_STATE();
    case 800:
      ACCEPT_TOKEN(anon_sym_state);
      END_STATE();
    case 801:
      ACCEPT_TOKEN(anon_sym_created);
      END_STATE();
    case 802:
      ACCEPT_TOKEN(anon_sym_created);
      if (lookahead == '-') ADVANCE(71);
      END_STATE();
    case 803:
      ACCEPT_TOKEN(anon_sym_revised);
      END_STATE();
    case 804:
      ACCEPT_TOKEN(anon_sym_deprecated);
      END_STATE();
    case 805:
      ACCEPT_TOKEN(anon_sym_archived);
      END_STATE();
    case 806:
      ACCEPT_TOKEN(anon_sym_archived);
      if (lookahead == '-') ADVANCE(74);
      END_STATE();
    case 807:
      ACCEPT_TOKEN(anon_sym_invalidated);
      END_STATE();
    case 808:
      ACCEPT_TOKEN(anon_sym_superseded);
      END_STATE();
    case 809:
      ACCEPT_TOKEN(anon_sym_superseded);
      if (lookahead == '-') ADVANCE(118);
      END_STATE();
    case 810:
      ACCEPT_TOKEN(anon_sym_revision);
      END_STATE();
    case 811:
      ACCEPT_TOKEN(anon_sym_superseded_DASHby);
      END_STATE();
    case 812:
      ACCEPT_TOKEN(anon_sym_archived_DASHat);
      END_STATE();
    case 813:
      ACCEPT_TOKEN(anon_sym_relational_DASHmetadata);
      END_STATE();
    case 814:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      if (lookahead == '*') ADVANCE(848);
      END_STATE();
    case 815:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 816:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 817:
      ACCEPT_TOKEN(anon_sym_depends_DASHon);
      END_STATE();
    case 818:
      ACCEPT_TOKEN(anon_sym_supports);
      END_STATE();
    case 819:
      ACCEPT_TOKEN(anon_sym_supersedes);
      END_STATE();
    case 820:
      ACCEPT_TOKEN(anon_sym_contradicts);
      END_STATE();
    case 821:
      ACCEPT_TOKEN(anon_sym_references);
      END_STATE();
    case 822:
      ACCEPT_TOKEN(anon_sym_derived_DASHfrom);
      END_STATE();
    case 823:
      ACCEPT_TOKEN(anon_sym_causes);
      END_STATE();
    case 824:
      ACCEPT_TOKEN(anon_sym_related_DASHto);
      END_STATE();
    case 825:
      ACCEPT_TOKEN(anon_sym_general_DASHmetadata);
      END_STATE();
    case 826:
      ACCEPT_TOKEN(anon_sym_classification);
      END_STATE();
    case 827:
      ACCEPT_TOKEN(anon_sym_tags);
      END_STATE();
    case 828:
      ACCEPT_TOKEN(anon_sym_domain);
      END_STATE();
    case 829:
      ACCEPT_TOKEN(anon_sym_cognitive_DASHcategory);
      END_STATE();
    case 830:
      ACCEPT_TOKEN(anon_sym_operational_DASHcategory);
      END_STATE();
    case 831:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 832:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 833:
      ACCEPT_TOKEN(sym_null);
      END_STATE();
    case 834:
      ACCEPT_TOKEN(anon_sym_permanent);
      END_STATE();
    case 835:
      ACCEPT_TOKEN(anon_sym_temporary);
      END_STATE();
    case 836:
      ACCEPT_TOKEN(anon_sym_archive_DASHon_DASHcompletion);
      END_STATE();
    case 837:
      ACCEPT_TOKEN(anon_sym_review_DASHperiodic);
      END_STATE();
    case 838:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 839:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(839);
      END_STATE();
    case 840:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 841:
      ACCEPT_TOKEN(aux_sym_string_token1);
      END_STATE();
    case 842:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (lookahead == '(') ADVANCE(843);
      if (lookahead == '\\') ADVANCE(743);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(842);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(841);
      END_STATE();
    case 843:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (lookahead == '*') ADVANCE(848);
      END_STATE();
    case 844:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(742);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(844);
      END_STATE();
    case 845:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(845);
      END_STATE();
    case 846:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 847:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 848:
      ACCEPT_TOKEN(anon_sym_LPAREN_STAR);
      END_STATE();
    case 849:
      ACCEPT_TOKEN(anon_sym_LPAREN_STAR);
      if (lookahead == '*') ADVANCE(850);
      if (lookahead != 0 &&
          lookahead != ')' &&
          lookahead != '*') ADVANCE(8);
      END_STATE();
    case 850:
      ACCEPT_TOKEN(aux_sym_comment_token1);
      if (lookahead == '*') ADVANCE(850);
      if (lookahead != 0 &&
          lookahead != ')' &&
          lookahead != '*') ADVANCE(8);
      END_STATE();
    case 851:
      ACCEPT_TOKEN(anon_sym_STAR_RPAREN);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 2},
  [7] = {.lex_state = 2},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 2},
  [10] = {.lex_state = 0},
  [11] = {.lex_state = 0},
  [12] = {.lex_state = 0},
  [13] = {.lex_state = 0},
  [14] = {.lex_state = 0},
  [15] = {.lex_state = 0},
  [16] = {.lex_state = 0},
  [17] = {.lex_state = 0},
  [18] = {.lex_state = 0},
  [19] = {.lex_state = 0},
  [20] = {.lex_state = 0},
  [21] = {.lex_state = 0},
  [22] = {.lex_state = 0},
  [23] = {.lex_state = 0},
  [24] = {.lex_state = 0},
  [25] = {.lex_state = 0},
  [26] = {.lex_state = 0},
  [27] = {.lex_state = 0},
  [28] = {.lex_state = 0},
  [29] = {.lex_state = 2},
  [30] = {.lex_state = 0},
  [31] = {.lex_state = 0},
  [32] = {.lex_state = 0},
  [33] = {.lex_state = 2},
  [34] = {.lex_state = 2},
  [35] = {.lex_state = 2},
  [36] = {.lex_state = 0},
  [37] = {.lex_state = 0},
  [38] = {.lex_state = 3},
  [39] = {.lex_state = 0},
  [40] = {.lex_state = 0},
  [41] = {.lex_state = 0},
  [42] = {.lex_state = 0},
  [43] = {.lex_state = 0},
  [44] = {.lex_state = 0},
  [45] = {.lex_state = 0},
  [46] = {.lex_state = 0},
  [47] = {.lex_state = 0},
  [48] = {.lex_state = 0},
  [49] = {.lex_state = 4},
  [50] = {.lex_state = 0},
  [51] = {.lex_state = 0},
  [52] = {.lex_state = 0},
  [53] = {.lex_state = 0},
  [54] = {.lex_state = 0},
  [55] = {.lex_state = 0},
  [56] = {.lex_state = 0},
  [57] = {.lex_state = 0},
  [58] = {.lex_state = 0},
  [59] = {.lex_state = 0},
  [60] = {.lex_state = 0},
  [61] = {.lex_state = 0},
  [62] = {.lex_state = 0},
  [63] = {.lex_state = 1},
  [64] = {.lex_state = 0},
  [65] = {.lex_state = 4},
  [66] = {.lex_state = 0},
  [67] = {.lex_state = 0},
  [68] = {.lex_state = 0},
  [69] = {.lex_state = 0},
  [70] = {.lex_state = 0},
  [71] = {.lex_state = 1},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 0},
  [74] = {.lex_state = 0},
  [75] = {.lex_state = 0},
  [76] = {.lex_state = 0},
  [77] = {.lex_state = 0},
  [78] = {.lex_state = 0},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 0},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 0},
  [85] = {.lex_state = 0},
  [86] = {.lex_state = 0},
  [87] = {.lex_state = 0},
  [88] = {.lex_state = 4},
  [89] = {.lex_state = 0},
  [90] = {.lex_state = 0},
  [91] = {.lex_state = 0},
  [92] = {.lex_state = 0},
  [93] = {.lex_state = 0},
  [94] = {.lex_state = 0},
  [95] = {.lex_state = 1},
  [96] = {.lex_state = 0},
  [97] = {.lex_state = 0},
  [98] = {.lex_state = 0},
  [99] = {.lex_state = 0},
  [100] = {.lex_state = 0},
  [101] = {.lex_state = 0},
  [102] = {.lex_state = 0},
  [103] = {.lex_state = 0},
  [104] = {.lex_state = 0},
  [105] = {.lex_state = 0},
  [106] = {.lex_state = 0},
  [107] = {.lex_state = 4},
  [108] = {.lex_state = 1},
  [109] = {.lex_state = 0},
  [110] = {.lex_state = 0},
  [111] = {.lex_state = 0},
  [112] = {.lex_state = 0},
  [113] = {.lex_state = 0},
  [114] = {.lex_state = 0},
  [115] = {.lex_state = 0},
  [116] = {.lex_state = 0},
  [117] = {.lex_state = 0},
  [118] = {.lex_state = 0},
  [119] = {.lex_state = 0},
  [120] = {.lex_state = 0},
  [121] = {.lex_state = 0},
  [122] = {.lex_state = 0},
  [123] = {.lex_state = 0},
  [124] = {.lex_state = 0},
  [125] = {.lex_state = 0},
  [126] = {.lex_state = 0},
  [127] = {.lex_state = 0},
  [128] = {.lex_state = 0},
  [129] = {.lex_state = 0},
  [130] = {.lex_state = 0},
  [131] = {.lex_state = 0},
  [132] = {.lex_state = 0},
  [133] = {.lex_state = 0},
  [134] = {.lex_state = 0},
  [135] = {.lex_state = 0},
  [136] = {.lex_state = 0},
  [137] = {.lex_state = 0},
  [138] = {.lex_state = 0},
  [139] = {.lex_state = 0},
  [140] = {.lex_state = 0},
  [141] = {.lex_state = 0},
  [142] = {.lex_state = 0},
  [143] = {.lex_state = 0},
  [144] = {.lex_state = 0},
  [145] = {.lex_state = 0},
  [146] = {.lex_state = 0},
  [147] = {.lex_state = 0},
  [148] = {.lex_state = 0},
  [149] = {.lex_state = 0},
  [150] = {.lex_state = 0},
  [151] = {.lex_state = 0},
  [152] = {.lex_state = 0},
  [153] = {.lex_state = 0},
  [154] = {.lex_state = 0},
  [155] = {.lex_state = 0},
  [156] = {.lex_state = 0},
  [157] = {.lex_state = 0},
  [158] = {.lex_state = 0},
  [159] = {.lex_state = 0},
  [160] = {.lex_state = 0},
  [161] = {.lex_state = 0},
  [162] = {.lex_state = 0},
  [163] = {.lex_state = 0},
  [164] = {.lex_state = 0},
  [165] = {.lex_state = 0},
  [166] = {.lex_state = 0},
  [167] = {.lex_state = 0},
  [168] = {.lex_state = 0},
  [169] = {.lex_state = 0},
  [170] = {.lex_state = 0},
  [171] = {.lex_state = 0},
  [172] = {.lex_state = 0},
  [173] = {.lex_state = 0},
  [174] = {.lex_state = 0},
  [175] = {.lex_state = 0},
  [176] = {.lex_state = 0},
  [177] = {.lex_state = 0},
  [178] = {.lex_state = 0},
  [179] = {.lex_state = 0},
  [180] = {.lex_state = 0},
  [181] = {.lex_state = 0},
  [182] = {.lex_state = 0},
  [183] = {.lex_state = 0},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 0},
  [186] = {.lex_state = 0},
  [187] = {.lex_state = 0},
  [188] = {.lex_state = 0},
  [189] = {.lex_state = 0},
  [190] = {.lex_state = 0},
  [191] = {.lex_state = 0},
  [192] = {.lex_state = 0},
  [193] = {.lex_state = 0},
  [194] = {.lex_state = 0},
  [195] = {.lex_state = 0},
  [196] = {.lex_state = 0},
  [197] = {.lex_state = 0},
  [198] = {.lex_state = 0},
  [199] = {.lex_state = 4},
  [200] = {.lex_state = 0},
  [201] = {.lex_state = 0},
  [202] = {.lex_state = 0},
  [203] = {.lex_state = 0},
  [204] = {.lex_state = 0},
  [205] = {.lex_state = 0},
  [206] = {.lex_state = 0},
  [207] = {.lex_state = 4},
  [208] = {.lex_state = 5},
  [209] = {.lex_state = 0},
  [210] = {.lex_state = 0},
  [211] = {.lex_state = 0},
  [212] = {.lex_state = 0},
  [213] = {.lex_state = 0},
  [214] = {.lex_state = 0},
  [215] = {.lex_state = 0},
  [216] = {.lex_state = 0},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 4},
  [219] = {.lex_state = 0},
  [220] = {.lex_state = 0},
  [221] = {.lex_state = 0},
  [222] = {.lex_state = 0},
  [223] = {.lex_state = 0},
  [224] = {.lex_state = 0},
  [225] = {.lex_state = 0},
  [226] = {.lex_state = 0},
  [227] = {.lex_state = 0},
  [228] = {.lex_state = 0},
  [229] = {.lex_state = 0},
  [230] = {.lex_state = 0},
  [231] = {.lex_state = 0},
  [232] = {.lex_state = 0},
  [233] = {.lex_state = 0},
  [234] = {.lex_state = 0},
  [235] = {.lex_state = 0},
  [236] = {.lex_state = 0},
  [237] = {.lex_state = 0},
  [238] = {.lex_state = 0},
  [239] = {.lex_state = 0},
  [240] = {.lex_state = 0},
  [241] = {.lex_state = 0},
  [242] = {.lex_state = 0},
  [243] = {.lex_state = 0},
  [244] = {.lex_state = 0},
  [245] = {.lex_state = 0},
  [246] = {.lex_state = 0},
  [247] = {.lex_state = 0},
  [248] = {.lex_state = 0},
  [249] = {.lex_state = 0},
  [250] = {.lex_state = 0},
  [251] = {.lex_state = 0},
  [252] = {.lex_state = 0},
  [253] = {.lex_state = 0},
  [254] = {.lex_state = 0},
  [255] = {.lex_state = 0},
  [256] = {.lex_state = 0},
  [257] = {.lex_state = 0},
  [258] = {.lex_state = 0},
  [259] = {.lex_state = 0},
  [260] = {.lex_state = 0},
  [261] = {.lex_state = 4},
  [262] = {.lex_state = 0},
  [263] = {.lex_state = 0},
  [264] = {.lex_state = 0},
  [265] = {.lex_state = 0},
  [266] = {.lex_state = 0},
  [267] = {.lex_state = 0},
  [268] = {.lex_state = 0},
  [269] = {.lex_state = 0},
  [270] = {.lex_state = 0},
  [271] = {.lex_state = 0},
  [272] = {.lex_state = 0},
  [273] = {.lex_state = 0},
  [274] = {.lex_state = 0},
  [275] = {.lex_state = 0},
  [276] = {.lex_state = 0},
  [277] = {(TSStateId)(-1)},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [sym_comment] = STATE(0),
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_record] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_content] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_detail] = ACTIONS(1),
    [anon_sym_resource_DASHtype] = ACTIONS(1),
    [anon_sym_uri] = ACTIONS(1),
    [anon_sym_retention_DASHpolicy] = ACTIONS(1),
    [anon_sym_temporal_DASHmetadata] = ACTIONS(1),
    [anon_sym_created_DASHat] = ACTIONS(1),
    [anon_sym_updated_DASHat] = ACTIONS(1),
    [anon_sym_valid_DASHfrom] = ACTIONS(1),
    [anon_sym_valid_DASHuntil] = ACTIONS(1),
    [anon_sym_deadline] = ACTIONS(1),
    [anon_sym_recurrence] = ACTIONS(1),
    [anon_sym_orientation] = ACTIONS(1),
    [anon_sym_retrospective] = ACTIONS(1),
    [anon_sym_present] = ACTIONS(1),
    [anon_sym_prospective] = ACTIONS(1),
    [anon_sym_projection_DASHhorizon] = ACTIONS(1),
    [anon_sym_contextual_DASHmetadata] = ACTIONS(1),
    [anon_sym_project_DASHcontext] = ACTIONS(1),
    [anon_sym_organizational_DASHcontext] = ACTIONS(1),
    [anon_sym_strategic_DASHcontext] = ACTIONS(1),
    [anon_sym_emotional_DASHcontext] = ACTIONS(1),
    [anon_sym_environmental_DASHcontext] = ACTIONS(1),
    [anon_sym_location_DASHcontext] = ACTIONS(1),
    [anon_sym_epistemic_DASHmetadata] = ACTIONS(1),
    [anon_sym_confidence] = ACTIONS(1),
    [anon_sym_validation_DASHstate] = ACTIONS(1),
    [anon_sym_confirmed] = ACTIONS(1),
    [anon_sym_speculative] = ACTIONS(1),
    [anon_sym_inferred] = ACTIONS(1),
    [anon_sym_disputed] = ACTIONS(1),
    [anon_sym_evidence_DASHsource] = ACTIONS(1),
    [anon_sym_inference_DASHstatus] = ACTIONS(1),
    [anon_sym_certainty_DASHlevel] = ACTIONS(1),
    [anon_sym_operational_DASHmetadata] = ACTIONS(1),
    [anon_sym_execution_DASHstate] = ACTIONS(1),
    [anon_sym_pending] = ACTIONS(1),
    [anon_sym_active] = ACTIONS(1),
    [anon_sym_blocked] = ACTIONS(1),
    [anon_sym_delegated] = ACTIONS(1),
    [anon_sym_completed] = ACTIONS(1),
    [anon_sym_priority] = ACTIONS(1),
    [anon_sym_critical] = ACTIONS(1),
    [anon_sym_high] = ACTIONS(1),
    [anon_sym_medium] = ACTIONS(1),
    [anon_sym_low] = ACTIONS(1),
    [anon_sym_delegation] = ACTIONS(1),
    [anon_sym_coordination_DASHstate] = ACTIONS(1),
    [anon_sym_actionability] = ACTIONS(1),
    [anon_sym_lifecycle_DASHmetadata] = ACTIONS(1),
    [anon_sym_state] = ACTIONS(1),
    [anon_sym_created] = ACTIONS(1),
    [anon_sym_revised] = ACTIONS(1),
    [anon_sym_deprecated] = ACTIONS(1),
    [anon_sym_archived] = ACTIONS(1),
    [anon_sym_invalidated] = ACTIONS(1),
    [anon_sym_superseded] = ACTIONS(1),
    [anon_sym_revision] = ACTIONS(1),
    [anon_sym_superseded_DASHby] = ACTIONS(1),
    [anon_sym_archived_DASHat] = ACTIONS(1),
    [anon_sym_relational_DASHmetadata] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_depends_DASHon] = ACTIONS(1),
    [anon_sym_supports] = ACTIONS(1),
    [anon_sym_supersedes] = ACTIONS(1),
    [anon_sym_contradicts] = ACTIONS(1),
    [anon_sym_references] = ACTIONS(1),
    [anon_sym_derived_DASHfrom] = ACTIONS(1),
    [anon_sym_causes] = ACTIONS(1),
    [anon_sym_related_DASHto] = ACTIONS(1),
    [anon_sym_general_DASHmetadata] = ACTIONS(1),
    [anon_sym_classification] = ACTIONS(1),
    [anon_sym_tags] = ACTIONS(1),
    [anon_sym_domain] = ACTIONS(1),
    [anon_sym_cognitive_DASHcategory] = ACTIONS(1),
    [anon_sym_operational_DASHcategory] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [sym_null] = ACTIONS(1),
    [anon_sym_permanent] = ACTIONS(1),
    [anon_sym_temporary] = ACTIONS(1),
    [anon_sym_archive_DASHon_DASHcompletion] = ACTIONS(1),
    [anon_sym_review_DASHperiodic] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [anon_sym_LPAREN_STAR] = ACTIONS(3),
    [anon_sym_STAR_RPAREN] = ACTIONS(1),
  },
  [1] = {
    [sym_document] = STATE(263),
    [sym_record_entry] = STATE(196),
    [sym_record] = STATE(103),
    [sym_comment] = STATE(1),
    [aux_sym_document_repeat1] = STATE(41),
    [ts_builtin_sym_end] = ACTIONS(5),
    [anon_sym_record] = ACTIONS(7),
    [anon_sym_LPAREN_STAR] = ACTIONS(3),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 16,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(9), 1,
      anon_sym_RBRACE,
    ACTIONS(11), 1,
      anon_sym_content,
    ACTIONS(13), 1,
      anon_sym_detail,
    ACTIONS(15), 1,
      anon_sym_retention_DASHpolicy,
    ACTIONS(17), 1,
      anon_sym_temporal_DASHmetadata,
    ACTIONS(19), 1,
      anon_sym_contextual_DASHmetadata,
    ACTIONS(21), 1,
      anon_sym_epistemic_DASHmetadata,
    ACTIONS(23), 1,
      anon_sym_operational_DASHmetadata,
    ACTIONS(25), 1,
      anon_sym_lifecycle_DASHmetadata,
    ACTIONS(27), 1,
      anon_sym_relational_DASHmetadata,
    ACTIONS(29), 1,
      anon_sym_general_DASHmetadata,
    STATE(2), 1,
      sym_comment,
    STATE(78), 1,
      sym_record_field,
    STATE(254), 1,
      sym_record_field_list,
    STATE(101), 10,
      sym_record_content,
      sym_record_detail,
      sym_record_retention_policy,
      sym_temporal_metadata,
      sym_contextual_metadata,
      sym_epistemic_metadata,
      sym_operational_metadata,
      sym_lifecycle_metadata,
      sym_relational_metadata,
      sym_record_general_metadata,
  [58] = 15,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(11), 1,
      anon_sym_content,
    ACTIONS(13), 1,
      anon_sym_detail,
    ACTIONS(15), 1,
      anon_sym_retention_DASHpolicy,
    ACTIONS(17), 1,
      anon_sym_temporal_DASHmetadata,
    ACTIONS(19), 1,
      anon_sym_contextual_DASHmetadata,
    ACTIONS(21), 1,
      anon_sym_epistemic_DASHmetadata,
    ACTIONS(23), 1,
      anon_sym_operational_DASHmetadata,
    ACTIONS(25), 1,
      anon_sym_lifecycle_DASHmetadata,
    ACTIONS(27), 1,
      anon_sym_relational_DASHmetadata,
    ACTIONS(29), 1,
      anon_sym_general_DASHmetadata,
    ACTIONS(31), 1,
      anon_sym_RBRACE,
    STATE(3), 1,
      sym_comment,
    STATE(105), 1,
      sym_record_field,
    STATE(101), 10,
      sym_record_content,
      sym_record_detail,
      sym_record_retention_policy,
      sym_temporal_metadata,
      sym_contextual_metadata,
      sym_epistemic_metadata,
      sym_operational_metadata,
      sym_lifecycle_metadata,
      sym_relational_metadata,
      sym_record_general_metadata,
  [113] = 15,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(11), 1,
      anon_sym_content,
    ACTIONS(13), 1,
      anon_sym_detail,
    ACTIONS(15), 1,
      anon_sym_retention_DASHpolicy,
    ACTIONS(17), 1,
      anon_sym_temporal_DASHmetadata,
    ACTIONS(19), 1,
      anon_sym_contextual_DASHmetadata,
    ACTIONS(21), 1,
      anon_sym_epistemic_DASHmetadata,
    ACTIONS(23), 1,
      anon_sym_operational_DASHmetadata,
    ACTIONS(25), 1,
      anon_sym_lifecycle_DASHmetadata,
    ACTIONS(27), 1,
      anon_sym_relational_DASHmetadata,
    ACTIONS(29), 1,
      anon_sym_general_DASHmetadata,
    ACTIONS(33), 1,
      anon_sym_RBRACE,
    STATE(4), 1,
      sym_comment,
    STATE(105), 1,
      sym_record_field,
    STATE(101), 10,
      sym_record_content,
      sym_record_detail,
      sym_record_retention_policy,
      sym_temporal_metadata,
      sym_contextual_metadata,
      sym_epistemic_metadata,
      sym_operational_metadata,
      sym_lifecycle_metadata,
      sym_relational_metadata,
      sym_record_general_metadata,
  [168] = 14,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(11), 1,
      anon_sym_content,
    ACTIONS(13), 1,
      anon_sym_detail,
    ACTIONS(15), 1,
      anon_sym_retention_DASHpolicy,
    ACTIONS(17), 1,
      anon_sym_temporal_DASHmetadata,
    ACTIONS(19), 1,
      anon_sym_contextual_DASHmetadata,
    ACTIONS(21), 1,
      anon_sym_epistemic_DASHmetadata,
    ACTIONS(23), 1,
      anon_sym_operational_DASHmetadata,
    ACTIONS(25), 1,
      anon_sym_lifecycle_DASHmetadata,
    ACTIONS(27), 1,
      anon_sym_relational_DASHmetadata,
    ACTIONS(29), 1,
      anon_sym_general_DASHmetadata,
    STATE(5), 1,
      sym_comment,
    STATE(105), 1,
      sym_record_field,
    STATE(101), 10,
      sym_record_content,
      sym_record_detail,
      sym_record_retention_policy,
      sym_temporal_metadata,
      sym_contextual_metadata,
      sym_epistemic_metadata,
      sym_operational_metadata,
      sym_lifecycle_metadata,
      sym_relational_metadata,
      sym_record_general_metadata,
  [220] = 14,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(35), 1,
      anon_sym_RBRACE,
    ACTIONS(37), 1,
      anon_sym_created_DASHat,
    ACTIONS(39), 1,
      anon_sym_updated_DASHat,
    ACTIONS(41), 1,
      anon_sym_valid_DASHfrom,
    ACTIONS(43), 1,
      anon_sym_valid_DASHuntil,
    ACTIONS(45), 1,
      anon_sym_deadline,
    ACTIONS(47), 1,
      anon_sym_recurrence,
    ACTIONS(49), 1,
      anon_sym_orientation,
    ACTIONS(51), 1,
      anon_sym_projection_DASHhorizon,
    STATE(6), 1,
      sym_comment,
    STATE(74), 1,
      sym_temporal_field,
    STATE(228), 1,
      sym_temporal_field_list,
    STATE(141), 8,
      sym_created_at,
      sym_updated_at,
      sym_valid_from,
      sym_valid_until,
      sym_deadline,
      sym_recurrence,
      sym_temporal_orientation,
      sym_projection_horizon,
  [270] = 13,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(37), 1,
      anon_sym_created_DASHat,
    ACTIONS(39), 1,
      anon_sym_updated_DASHat,
    ACTIONS(41), 1,
      anon_sym_valid_DASHfrom,
    ACTIONS(43), 1,
      anon_sym_valid_DASHuntil,
    ACTIONS(45), 1,
      anon_sym_deadline,
    ACTIONS(47), 1,
      anon_sym_recurrence,
    ACTIONS(49), 1,
      anon_sym_orientation,
    ACTIONS(51), 1,
      anon_sym_projection_DASHhorizon,
    ACTIONS(53), 1,
      anon_sym_RBRACE,
    STATE(7), 1,
      sym_comment,
    STATE(154), 1,
      sym_temporal_field,
    STATE(141), 8,
      sym_created_at,
      sym_updated_at,
      sym_valid_from,
      sym_valid_until,
      sym_deadline,
      sym_recurrence,
      sym_temporal_orientation,
      sym_projection_horizon,
  [317] = 13,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(37), 1,
      anon_sym_created_DASHat,
    ACTIONS(39), 1,
      anon_sym_updated_DASHat,
    ACTIONS(41), 1,
      anon_sym_valid_DASHfrom,
    ACTIONS(43), 1,
      anon_sym_valid_DASHuntil,
    ACTIONS(45), 1,
      anon_sym_deadline,
    ACTIONS(47), 1,
      anon_sym_recurrence,
    ACTIONS(49), 1,
      anon_sym_orientation,
    ACTIONS(51), 1,
      anon_sym_projection_DASHhorizon,
    ACTIONS(55), 1,
      anon_sym_RBRACE,
    STATE(8), 1,
      sym_comment,
    STATE(154), 1,
      sym_temporal_field,
    STATE(141), 8,
      sym_created_at,
      sym_updated_at,
      sym_valid_from,
      sym_valid_until,
      sym_deadline,
      sym_recurrence,
      sym_temporal_orientation,
      sym_projection_horizon,
  [364] = 12,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(37), 1,
      anon_sym_created_DASHat,
    ACTIONS(39), 1,
      anon_sym_updated_DASHat,
    ACTIONS(41), 1,
      anon_sym_valid_DASHfrom,
    ACTIONS(43), 1,
      anon_sym_valid_DASHuntil,
    ACTIONS(45), 1,
      anon_sym_deadline,
    ACTIONS(47), 1,
      anon_sym_recurrence,
    ACTIONS(49), 1,
      anon_sym_orientation,
    ACTIONS(51), 1,
      anon_sym_projection_DASHhorizon,
    STATE(9), 1,
      sym_comment,
    STATE(154), 1,
      sym_temporal_field,
    STATE(141), 8,
      sym_created_at,
      sym_updated_at,
      sym_valid_from,
      sym_valid_until,
      sym_deadline,
      sym_recurrence,
      sym_temporal_orientation,
      sym_projection_horizon,
  [408] = 12,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(57), 1,
      anon_sym_RBRACE,
    ACTIONS(59), 1,
      anon_sym_project_DASHcontext,
    ACTIONS(61), 1,
      anon_sym_organizational_DASHcontext,
    ACTIONS(63), 1,
      anon_sym_strategic_DASHcontext,
    ACTIONS(65), 1,
      anon_sym_emotional_DASHcontext,
    ACTIONS(67), 1,
      anon_sym_environmental_DASHcontext,
    ACTIONS(69), 1,
      anon_sym_location_DASHcontext,
    STATE(10), 1,
      sym_comment,
    STATE(60), 1,
      sym_contextual_field,
    STATE(249), 1,
      sym_contextual_field_list,
    STATE(143), 6,
      sym_project_context,
      sym_organizational_context,
      sym_strategic_context,
      sym_emotional_context,
      sym_environmental_context,
      sym_location_context,
  [450] = 11,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(71), 1,
      anon_sym_LBRACE,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    ACTIONS(75), 1,
      anon_sym_RBRACK,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(11), 1,
      sym_comment,
    STATE(61), 1,
      sym_structured_value,
    STATE(239), 1,
      sym_structured_value_list,
    ACTIONS(77), 2,
      sym_null,
      sym_number,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(44), 4,
      sym_object,
      sym_list,
      sym_string,
      sym_boolean,
  [489] = 11,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(59), 1,
      anon_sym_project_DASHcontext,
    ACTIONS(61), 1,
      anon_sym_organizational_DASHcontext,
    ACTIONS(63), 1,
      anon_sym_strategic_DASHcontext,
    ACTIONS(65), 1,
      anon_sym_emotional_DASHcontext,
    ACTIONS(67), 1,
      anon_sym_environmental_DASHcontext,
    ACTIONS(69), 1,
      anon_sym_location_DASHcontext,
    ACTIONS(83), 1,
      anon_sym_RBRACE,
    STATE(12), 1,
      sym_comment,
    STATE(162), 1,
      sym_contextual_field,
    STATE(143), 6,
      sym_project_context,
      sym_organizational_context,
      sym_strategic_context,
      sym_emotional_context,
      sym_environmental_context,
      sym_location_context,
  [528] = 11,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(59), 1,
      anon_sym_project_DASHcontext,
    ACTIONS(61), 1,
      anon_sym_organizational_DASHcontext,
    ACTIONS(63), 1,
      anon_sym_strategic_DASHcontext,
    ACTIONS(65), 1,
      anon_sym_emotional_DASHcontext,
    ACTIONS(67), 1,
      anon_sym_environmental_DASHcontext,
    ACTIONS(69), 1,
      anon_sym_location_DASHcontext,
    ACTIONS(85), 1,
      anon_sym_RBRACE,
    STATE(13), 1,
      sym_comment,
    STATE(162), 1,
      sym_contextual_field,
    STATE(143), 6,
      sym_project_context,
      sym_organizational_context,
      sym_strategic_context,
      sym_emotional_context,
      sym_environmental_context,
      sym_location_context,
  [567] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(71), 1,
      anon_sym_LBRACE,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    ACTIONS(87), 1,
      anon_sym_RBRACK,
    STATE(14), 1,
      sym_comment,
    STATE(191), 1,
      sym_structured_value,
    ACTIONS(77), 2,
      sym_null,
      sym_number,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(44), 4,
      sym_object,
      sym_list,
      sym_string,
      sym_boolean,
  [603] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(71), 1,
      anon_sym_LBRACE,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    ACTIONS(89), 1,
      anon_sym_RBRACK,
    STATE(15), 1,
      sym_comment,
    STATE(191), 1,
      sym_structured_value,
    ACTIONS(77), 2,
      sym_null,
      sym_number,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(44), 4,
      sym_object,
      sym_list,
      sym_string,
      sym_boolean,
  [639] = 11,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(91), 1,
      anon_sym_RBRACE,
    ACTIONS(93), 1,
      anon_sym_confidence,
    ACTIONS(95), 1,
      anon_sym_validation_DASHstate,
    ACTIONS(97), 1,
      anon_sym_evidence_DASHsource,
    ACTIONS(99), 1,
      anon_sym_inference_DASHstatus,
    ACTIONS(101), 1,
      anon_sym_certainty_DASHlevel,
    STATE(16), 1,
      sym_comment,
    STATE(62), 1,
      sym_epistemic_field,
    STATE(231), 1,
      sym_epistemic_field_list,
    STATE(180), 5,
      sym_confidence,
      sym_validation_state,
      sym_evidence_source,
      sym_inference_status,
      sym_certainty_level,
  [677] = 11,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(103), 1,
      anon_sym_RBRACE,
    ACTIONS(105), 1,
      anon_sym_execution_DASHstate,
    ACTIONS(107), 1,
      anon_sym_priority,
    ACTIONS(109), 1,
      anon_sym_delegation,
    ACTIONS(111), 1,
      anon_sym_coordination_DASHstate,
    ACTIONS(113), 1,
      anon_sym_actionability,
    STATE(17), 1,
      sym_comment,
    STATE(82), 1,
      sym_operational_field,
    STATE(253), 1,
      sym_operational_field_list,
    STATE(190), 5,
      sym_execution_state,
      sym_priority,
      sym_delegation,
      sym_coordination_state,
      sym_actionability,
  [715] = 11,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(115), 1,
      anon_sym_RBRACE,
    ACTIONS(117), 1,
      anon_sym_classification,
    ACTIONS(119), 1,
      anon_sym_tags,
    ACTIONS(121), 1,
      anon_sym_domain,
    ACTIONS(123), 1,
      anon_sym_cognitive_DASHcategory,
    ACTIONS(125), 1,
      anon_sym_operational_DASHcategory,
    STATE(18), 1,
      sym_comment,
    STATE(94), 1,
      sym_general_metadata_field,
    STATE(258), 1,
      sym_general_metadata_field_list,
    STATE(104), 5,
      sym_classification,
      sym_tags,
      sym_domain,
      sym_cognitive_category,
      sym_operational_category,
  [753] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(59), 1,
      anon_sym_project_DASHcontext,
    ACTIONS(61), 1,
      anon_sym_organizational_DASHcontext,
    ACTIONS(63), 1,
      anon_sym_strategic_DASHcontext,
    ACTIONS(65), 1,
      anon_sym_emotional_DASHcontext,
    ACTIONS(67), 1,
      anon_sym_environmental_DASHcontext,
    ACTIONS(69), 1,
      anon_sym_location_DASHcontext,
    STATE(19), 1,
      sym_comment,
    STATE(162), 1,
      sym_contextual_field,
    STATE(143), 6,
      sym_project_context,
      sym_organizational_context,
      sym_strategic_context,
      sym_emotional_context,
      sym_environmental_context,
      sym_location_context,
  [789] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(105), 1,
      anon_sym_execution_DASHstate,
    ACTIONS(107), 1,
      anon_sym_priority,
    ACTIONS(109), 1,
      anon_sym_delegation,
    ACTIONS(111), 1,
      anon_sym_coordination_DASHstate,
    ACTIONS(113), 1,
      anon_sym_actionability,
    ACTIONS(127), 1,
      anon_sym_RBRACE,
    STATE(20), 1,
      sym_comment,
    STATE(174), 1,
      sym_operational_field,
    STATE(190), 5,
      sym_execution_state,
      sym_priority,
      sym_delegation,
      sym_coordination_state,
      sym_actionability,
  [824] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(117), 1,
      anon_sym_classification,
    ACTIONS(119), 1,
      anon_sym_tags,
    ACTIONS(121), 1,
      anon_sym_domain,
    ACTIONS(123), 1,
      anon_sym_cognitive_DASHcategory,
    ACTIONS(125), 1,
      anon_sym_operational_DASHcategory,
    ACTIONS(129), 1,
      anon_sym_RBRACE,
    STATE(21), 1,
      sym_comment,
    STATE(188), 1,
      sym_general_metadata_field,
    STATE(104), 5,
      sym_classification,
      sym_tags,
      sym_domain,
      sym_cognitive_category,
      sym_operational_category,
  [859] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(93), 1,
      anon_sym_confidence,
    ACTIONS(95), 1,
      anon_sym_validation_DASHstate,
    ACTIONS(97), 1,
      anon_sym_evidence_DASHsource,
    ACTIONS(99), 1,
      anon_sym_inference_DASHstatus,
    ACTIONS(101), 1,
      anon_sym_certainty_DASHlevel,
    ACTIONS(131), 1,
      anon_sym_RBRACE,
    STATE(22), 1,
      sym_comment,
    STATE(168), 1,
      sym_epistemic_field,
    STATE(180), 5,
      sym_confidence,
      sym_validation_state,
      sym_evidence_source,
      sym_inference_status,
      sym_certainty_level,
  [894] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(71), 1,
      anon_sym_LBRACE,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(23), 1,
      sym_comment,
    STATE(189), 1,
      sym_structured_value,
    ACTIONS(77), 2,
      sym_null,
      sym_number,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(44), 4,
      sym_object,
      sym_list,
      sym_string,
      sym_boolean,
  [927] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(71), 1,
      anon_sym_LBRACE,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(24), 1,
      sym_comment,
    STATE(191), 1,
      sym_structured_value,
    ACTIONS(77), 2,
      sym_null,
      sym_number,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(44), 4,
      sym_object,
      sym_list,
      sym_string,
      sym_boolean,
  [960] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(105), 1,
      anon_sym_execution_DASHstate,
    ACTIONS(107), 1,
      anon_sym_priority,
    ACTIONS(109), 1,
      anon_sym_delegation,
    ACTIONS(111), 1,
      anon_sym_coordination_DASHstate,
    ACTIONS(113), 1,
      anon_sym_actionability,
    ACTIONS(133), 1,
      anon_sym_RBRACE,
    STATE(25), 1,
      sym_comment,
    STATE(174), 1,
      sym_operational_field,
    STATE(190), 5,
      sym_execution_state,
      sym_priority,
      sym_delegation,
      sym_coordination_state,
      sym_actionability,
  [995] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(93), 1,
      anon_sym_confidence,
    ACTIONS(95), 1,
      anon_sym_validation_DASHstate,
    ACTIONS(97), 1,
      anon_sym_evidence_DASHsource,
    ACTIONS(99), 1,
      anon_sym_inference_DASHstatus,
    ACTIONS(101), 1,
      anon_sym_certainty_DASHlevel,
    ACTIONS(135), 1,
      anon_sym_RBRACE,
    STATE(26), 1,
      sym_comment,
    STATE(168), 1,
      sym_epistemic_field,
    STATE(180), 5,
      sym_confidence,
      sym_validation_state,
      sym_evidence_source,
      sym_inference_status,
      sym_certainty_level,
  [1030] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(71), 1,
      anon_sym_LBRACE,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(27), 1,
      sym_comment,
    STATE(122), 1,
      sym_structured_value,
    ACTIONS(77), 2,
      sym_null,
      sym_number,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(44), 4,
      sym_object,
      sym_list,
      sym_string,
      sym_boolean,
  [1063] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(117), 1,
      anon_sym_classification,
    ACTIONS(119), 1,
      anon_sym_tags,
    ACTIONS(121), 1,
      anon_sym_domain,
    ACTIONS(123), 1,
      anon_sym_cognitive_DASHcategory,
    ACTIONS(125), 1,
      anon_sym_operational_DASHcategory,
    ACTIONS(137), 1,
      anon_sym_RBRACE,
    STATE(28), 1,
      sym_comment,
    STATE(188), 1,
      sym_general_metadata_field,
    STATE(104), 5,
      sym_classification,
      sym_tags,
      sym_domain,
      sym_cognitive_category,
      sym_operational_category,
  [1098] = 10,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(139), 1,
      anon_sym_RBRACE,
    ACTIONS(141), 1,
      anon_sym_state,
    ACTIONS(143), 1,
      anon_sym_revision,
    ACTIONS(145), 1,
      anon_sym_superseded_DASHby,
    ACTIONS(147), 1,
      anon_sym_archived_DASHat,
    STATE(29), 1,
      sym_comment,
    STATE(87), 1,
      sym_lifecycle_field,
    STATE(265), 1,
      sym_lifecycle_field_list,
    STATE(198), 4,
      sym_lifecycle_state,
      sym_revision,
      sym_superseded_by,
      sym_archived_at,
  [1132] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(93), 1,
      anon_sym_confidence,
    ACTIONS(95), 1,
      anon_sym_validation_DASHstate,
    ACTIONS(97), 1,
      anon_sym_evidence_DASHsource,
    ACTIONS(99), 1,
      anon_sym_inference_DASHstatus,
    ACTIONS(101), 1,
      anon_sym_certainty_DASHlevel,
    STATE(30), 1,
      sym_comment,
    STATE(168), 1,
      sym_epistemic_field,
    STATE(180), 5,
      sym_confidence,
      sym_validation_state,
      sym_evidence_source,
      sym_inference_status,
      sym_certainty_level,
  [1164] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(105), 1,
      anon_sym_execution_DASHstate,
    ACTIONS(107), 1,
      anon_sym_priority,
    ACTIONS(109), 1,
      anon_sym_delegation,
    ACTIONS(111), 1,
      anon_sym_coordination_DASHstate,
    ACTIONS(113), 1,
      anon_sym_actionability,
    STATE(31), 1,
      sym_comment,
    STATE(174), 1,
      sym_operational_field,
    STATE(190), 5,
      sym_execution_state,
      sym_priority,
      sym_delegation,
      sym_coordination_state,
      sym_actionability,
  [1196] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(117), 1,
      anon_sym_classification,
    ACTIONS(119), 1,
      anon_sym_tags,
    ACTIONS(121), 1,
      anon_sym_domain,
    ACTIONS(123), 1,
      anon_sym_cognitive_DASHcategory,
    ACTIONS(125), 1,
      anon_sym_operational_DASHcategory,
    STATE(32), 1,
      sym_comment,
    STATE(188), 1,
      sym_general_metadata_field,
    STATE(104), 5,
      sym_classification,
      sym_tags,
      sym_domain,
      sym_cognitive_category,
      sym_operational_category,
  [1228] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(141), 1,
      anon_sym_state,
    ACTIONS(143), 1,
      anon_sym_revision,
    ACTIONS(145), 1,
      anon_sym_superseded_DASHby,
    ACTIONS(147), 1,
      anon_sym_archived_DASHat,
    ACTIONS(149), 1,
      anon_sym_RBRACE,
    STATE(33), 1,
      sym_comment,
    STATE(179), 1,
      sym_lifecycle_field,
    STATE(198), 4,
      sym_lifecycle_state,
      sym_revision,
      sym_superseded_by,
      sym_archived_at,
  [1259] = 9,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(141), 1,
      anon_sym_state,
    ACTIONS(143), 1,
      anon_sym_revision,
    ACTIONS(145), 1,
      anon_sym_superseded_DASHby,
    ACTIONS(147), 1,
      anon_sym_archived_DASHat,
    ACTIONS(151), 1,
      anon_sym_RBRACE,
    STATE(34), 1,
      sym_comment,
    STATE(179), 1,
      sym_lifecycle_field,
    STATE(198), 4,
      sym_lifecycle_state,
      sym_revision,
      sym_superseded_by,
      sym_archived_at,
  [1290] = 8,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(141), 1,
      anon_sym_state,
    ACTIONS(143), 1,
      anon_sym_revision,
    ACTIONS(145), 1,
      anon_sym_superseded_DASHby,
    ACTIONS(147), 1,
      anon_sym_archived_DASHat,
    STATE(35), 1,
      sym_comment,
    STATE(179), 1,
      sym_lifecycle_field,
    STATE(198), 4,
      sym_lifecycle_state,
      sym_revision,
      sym_superseded_by,
      sym_archived_at,
  [1318] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(36), 1,
      sym_comment,
    STATE(268), 1,
      sym_relation_type,
    ACTIONS(153), 8,
      anon_sym_depends_DASHon,
      anon_sym_supports,
      anon_sym_supersedes,
      anon_sym_contradicts,
      anon_sym_references,
      anon_sym_derived_DASHfrom,
      anon_sym_causes,
      anon_sym_related_DASHto,
  [1338] = 7,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(37), 1,
      sym_comment,
    STATE(127), 1,
      sym_duration,
    STATE(128), 1,
      sym_retention_policy_value,
    STATE(129), 1,
      sym_string,
    ACTIONS(155), 4,
      anon_sym_permanent,
      anon_sym_temporary,
      anon_sym_archive_DASHon_DASHcompletion,
      anon_sym_review_DASHperiodic,
  [1363] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(38), 1,
      sym_comment,
    ACTIONS(157), 6,
      anon_sym_created,
      anon_sym_revised,
      anon_sym_deprecated,
      anon_sym_archived,
      anon_sym_invalidated,
      anon_sym_superseded,
  [1378] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(39), 1,
      sym_comment,
    ACTIONS(159), 5,
      anon_sym_pending,
      anon_sym_active,
      anon_sym_blocked,
      anon_sym_delegated,
      anon_sym_completed,
  [1392] = 6,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(161), 1,
      ts_builtin_sym_end,
    ACTIONS(163), 1,
      anon_sym_record,
    STATE(103), 1,
      sym_record,
    STATE(196), 1,
      sym_record_entry,
    STATE(40), 2,
      sym_comment,
      aux_sym_document_repeat1,
  [1412] = 7,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(7), 1,
      anon_sym_record,
    ACTIONS(166), 1,
      ts_builtin_sym_end,
    STATE(40), 1,
      aux_sym_document_repeat1,
    STATE(41), 1,
      sym_comment,
    STATE(103), 1,
      sym_record,
    STATE(196), 1,
      sym_record_entry,
  [1434] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(42), 1,
      sym_comment,
    ACTIONS(168), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1447] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(43), 1,
      sym_comment,
    ACTIONS(170), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1460] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(44), 1,
      sym_comment,
    ACTIONS(172), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1473] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(45), 1,
      sym_comment,
    ACTIONS(174), 4,
      anon_sym_confirmed,
      anon_sym_speculative,
      anon_sym_inferred,
      anon_sym_disputed,
  [1486] = 6,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(176), 1,
      anon_sym_RBRACE,
    ACTIONS(178), 1,
      anon_sym_LPAREN,
    STATE(46), 1,
      sym_comment,
    STATE(90), 1,
      sym_relation,
    STATE(244), 1,
      sym_relation_list,
  [1505] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(47), 1,
      sym_comment,
    ACTIONS(180), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1518] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(48), 1,
      sym_comment,
    ACTIONS(182), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1531] = 6,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(184), 1,
      anon_sym_RBRACE,
    ACTIONS(186), 1,
      sym_identifier,
    STATE(49), 1,
      sym_comment,
    STATE(56), 1,
      sym_pair,
    STATE(234), 1,
      sym_pair_list,
  [1550] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(50), 1,
      sym_comment,
    ACTIONS(188), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1563] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(51), 1,
      sym_comment,
    ACTIONS(190), 4,
      anon_sym_critical,
      anon_sym_high,
      anon_sym_medium,
      anon_sym_low,
  [1576] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(52), 1,
      sym_comment,
    ACTIONS(192), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1589] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(53), 1,
      sym_comment,
    ACTIONS(194), 4,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [1602] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(129), 1,
      anon_sym_RBRACE,
    ACTIONS(196), 1,
      anon_sym_SEMI,
    STATE(54), 1,
      sym_comment,
    STATE(86), 1,
      aux_sym_general_metadata_field_list_repeat1,
  [1618] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(55), 1,
      sym_comment,
    STATE(146), 1,
      sym_string,
    STATE(178), 1,
      sym_timestamp,
  [1634] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(198), 1,
      anon_sym_RBRACE,
    ACTIONS(200), 1,
      anon_sym_COMMA,
    STATE(56), 1,
      sym_comment,
    STATE(66), 1,
      aux_sym_pair_list_repeat1,
  [1650] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(151), 1,
      anon_sym_RBRACE,
    ACTIONS(202), 1,
      anon_sym_SEMI,
    STATE(57), 1,
      sym_comment,
    STATE(81), 1,
      aux_sym_lifecycle_field_list_repeat1,
  [1666] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(178), 1,
      anon_sym_LPAREN,
    ACTIONS(204), 1,
      anon_sym_RBRACE,
    STATE(58), 1,
      sym_comment,
    STATE(182), 1,
      sym_relation,
  [1682] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(204), 1,
      anon_sym_RBRACE,
    ACTIONS(206), 1,
      anon_sym_SEMI,
    STATE(59), 1,
      sym_comment,
    STATE(84), 1,
      aux_sym_relation_list_repeat1,
  [1698] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(208), 1,
      anon_sym_RBRACE,
    ACTIONS(210), 1,
      anon_sym_SEMI,
    STATE(60), 1,
      sym_comment,
    STATE(85), 1,
      aux_sym_contextual_field_list_repeat1,
  [1714] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(212), 1,
      anon_sym_COMMA,
    ACTIONS(214), 1,
      anon_sym_RBRACK,
    STATE(61), 1,
      sym_comment,
    STATE(68), 1,
      aux_sym_structured_value_list_repeat1,
  [1730] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(216), 1,
      anon_sym_RBRACE,
    ACTIONS(218), 1,
      anon_sym_SEMI,
    STATE(62), 1,
      sym_comment,
    STATE(93), 1,
      aux_sym_epistemic_field_list_repeat1,
  [1746] = 5,
    ACTIONS(220), 1,
      anon_sym_DQUOTE,
    ACTIONS(222), 1,
      aux_sym_string_token1,
    ACTIONS(224), 1,
      anon_sym_LPAREN_STAR,
    STATE(63), 1,
      sym_comment,
    STATE(71), 1,
      aux_sym_string_repeat1,
  [1762] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_comment,
    STATE(145), 1,
      sym_timestamp,
    STATE(146), 1,
      sym_string,
  [1778] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(186), 1,
      sym_identifier,
    ACTIONS(226), 1,
      anon_sym_RBRACE,
    STATE(65), 1,
      sym_comment,
    STATE(100), 1,
      sym_pair,
  [1794] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(226), 1,
      anon_sym_RBRACE,
    ACTIONS(228), 1,
      anon_sym_COMMA,
    STATE(66), 1,
      sym_comment,
    STATE(89), 1,
      aux_sym_pair_list_repeat1,
  [1810] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(67), 1,
      sym_comment,
    STATE(146), 1,
      sym_string,
    STATE(147), 1,
      sym_timestamp,
  [1826] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(89), 1,
      anon_sym_RBRACK,
    ACTIONS(230), 1,
      anon_sym_COMMA,
    STATE(68), 1,
      sym_comment,
    STATE(91), 1,
      aux_sym_structured_value_list_repeat1,
  [1842] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(69), 1,
      sym_comment,
    STATE(146), 1,
      sym_string,
    STATE(148), 1,
      sym_timestamp,
  [1858] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(70), 1,
      sym_comment,
    STATE(146), 1,
      sym_string,
    STATE(149), 1,
      sym_timestamp,
  [1874] = 4,
    ACTIONS(224), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(232), 1,
      anon_sym_DQUOTE,
    ACTIONS(234), 1,
      aux_sym_string_token1,
    STATE(71), 2,
      sym_comment,
      aux_sym_string_repeat1,
  [1888] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      sym_comment,
    STATE(146), 1,
      sym_string,
    STATE(150), 1,
      sym_timestamp,
  [1904] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(237), 1,
      anon_sym_RBRACE,
    ACTIONS(239), 1,
      anon_sym_SEMI,
    STATE(73), 2,
      sym_comment,
      aux_sym_temporal_field_list_repeat1,
  [1918] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(242), 1,
      anon_sym_RBRACE,
    ACTIONS(244), 1,
      anon_sym_SEMI,
    STATE(74), 1,
      sym_comment,
    STATE(80), 1,
      aux_sym_temporal_field_list_repeat1,
  [1934] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(246), 1,
      anon_sym_RBRACE,
    ACTIONS(248), 1,
      anon_sym_SEMI,
    STATE(75), 2,
      sym_comment,
      aux_sym_contextual_field_list_repeat1,
  [1948] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(76), 1,
      sym_comment,
    STATE(129), 1,
      sym_string,
    STATE(153), 1,
      sym_duration,
  [1964] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(251), 1,
      anon_sym_RBRACE,
    ACTIONS(253), 1,
      anon_sym_SEMI,
    STATE(77), 2,
      sym_comment,
      aux_sym_epistemic_field_list_repeat1,
  [1978] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(256), 1,
      anon_sym_RBRACE,
    ACTIONS(258), 1,
      anon_sym_SEMI,
    STATE(78), 1,
      sym_comment,
    STATE(92), 1,
      aux_sym_record_field_list_repeat1,
  [1994] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(260), 1,
      anon_sym_RBRACE,
    ACTIONS(262), 1,
      anon_sym_SEMI,
    STATE(79), 2,
      sym_comment,
      aux_sym_operational_field_list_repeat1,
  [2008] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(55), 1,
      anon_sym_RBRACE,
    ACTIONS(265), 1,
      anon_sym_SEMI,
    STATE(73), 1,
      aux_sym_temporal_field_list_repeat1,
    STATE(80), 1,
      sym_comment,
  [2024] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(267), 1,
      anon_sym_RBRACE,
    ACTIONS(269), 1,
      anon_sym_SEMI,
    STATE(81), 2,
      sym_comment,
      aux_sym_lifecycle_field_list_repeat1,
  [2038] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(272), 1,
      anon_sym_RBRACE,
    ACTIONS(274), 1,
      anon_sym_SEMI,
    STATE(82), 1,
      sym_comment,
    STATE(98), 1,
      aux_sym_operational_field_list_repeat1,
  [2054] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(178), 1,
      anon_sym_LPAREN,
    ACTIONS(276), 1,
      anon_sym_RBRACE,
    STATE(83), 1,
      sym_comment,
    STATE(182), 1,
      sym_relation,
  [2070] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(278), 1,
      anon_sym_RBRACE,
    ACTIONS(280), 1,
      anon_sym_SEMI,
    STATE(84), 2,
      sym_comment,
      aux_sym_relation_list_repeat1,
  [2084] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(83), 1,
      anon_sym_RBRACE,
    ACTIONS(283), 1,
      anon_sym_SEMI,
    STATE(75), 1,
      aux_sym_contextual_field_list_repeat1,
    STATE(85), 1,
      sym_comment,
  [2100] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(285), 1,
      anon_sym_RBRACE,
    ACTIONS(287), 1,
      anon_sym_SEMI,
    STATE(86), 2,
      sym_comment,
      aux_sym_general_metadata_field_list_repeat1,
  [2114] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(290), 1,
      anon_sym_RBRACE,
    ACTIONS(292), 1,
      anon_sym_SEMI,
    STATE(57), 1,
      aux_sym_lifecycle_field_list_repeat1,
    STATE(87), 1,
      sym_comment,
  [2130] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(186), 1,
      sym_identifier,
    ACTIONS(294), 1,
      anon_sym_RBRACE,
    STATE(88), 1,
      sym_comment,
    STATE(100), 1,
      sym_pair,
  [2146] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(296), 1,
      anon_sym_RBRACE,
    ACTIONS(298), 1,
      anon_sym_COMMA,
    STATE(89), 2,
      sym_comment,
      aux_sym_pair_list_repeat1,
  [2160] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(301), 1,
      anon_sym_RBRACE,
    ACTIONS(303), 1,
      anon_sym_SEMI,
    STATE(59), 1,
      aux_sym_relation_list_repeat1,
    STATE(90), 1,
      sym_comment,
  [2176] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(305), 1,
      anon_sym_COMMA,
    ACTIONS(308), 1,
      anon_sym_RBRACK,
    STATE(91), 2,
      sym_comment,
      aux_sym_structured_value_list_repeat1,
  [2190] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(31), 1,
      anon_sym_RBRACE,
    ACTIONS(310), 1,
      anon_sym_SEMI,
    STATE(92), 1,
      sym_comment,
    STATE(97), 1,
      aux_sym_record_field_list_repeat1,
  [2206] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(131), 1,
      anon_sym_RBRACE,
    ACTIONS(312), 1,
      anon_sym_SEMI,
    STATE(77), 1,
      aux_sym_epistemic_field_list_repeat1,
    STATE(93), 1,
      sym_comment,
  [2222] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(314), 1,
      anon_sym_RBRACE,
    ACTIONS(316), 1,
      anon_sym_SEMI,
    STATE(54), 1,
      aux_sym_general_metadata_field_list_repeat1,
    STATE(94), 1,
      sym_comment,
  [2238] = 5,
    ACTIONS(222), 1,
      aux_sym_string_token1,
    ACTIONS(224), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(318), 1,
      anon_sym_DQUOTE,
    STATE(63), 1,
      aux_sym_string_repeat1,
    STATE(95), 1,
      sym_comment,
  [2254] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(96), 1,
      sym_comment,
    STATE(173), 1,
      sym_boolean,
    ACTIONS(81), 2,
      anon_sym_true,
      anon_sym_false,
  [2268] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(320), 1,
      anon_sym_RBRACE,
    ACTIONS(322), 1,
      anon_sym_SEMI,
    STATE(97), 2,
      sym_comment,
      aux_sym_record_field_list_repeat1,
  [2282] = 5,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(127), 1,
      anon_sym_RBRACE,
    ACTIONS(325), 1,
      anon_sym_SEMI,
    STATE(79), 1,
      aux_sym_operational_field_list_repeat1,
    STATE(98), 1,
      sym_comment,
  [2298] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(99), 1,
      sym_comment,
    ACTIONS(327), 3,
      anon_sym_retrospective,
      anon_sym_present,
      anon_sym_prospective,
  [2310] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(100), 1,
      sym_comment,
    ACTIONS(296), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [2321] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(101), 1,
      sym_comment,
    ACTIONS(329), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2332] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(102), 1,
      sym_comment,
    ACTIONS(331), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2343] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(103), 1,
      sym_comment,
    ACTIONS(333), 2,
      ts_builtin_sym_end,
      anon_sym_record,
  [2354] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(104), 1,
      sym_comment,
    ACTIONS(335), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2365] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(105), 1,
      sym_comment,
    ACTIONS(320), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2376] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(337), 1,
      anon_sym_resource_DASHtype,
    STATE(106), 1,
      sym_comment,
    STATE(266), 1,
      sym_resource_type_field,
  [2389] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(339), 1,
      sym_identifier,
    STATE(107), 1,
      sym_comment,
    STATE(236), 1,
      sym_record_id,
  [2402] = 3,
    ACTIONS(224), 1,
      anon_sym_LPAREN_STAR,
    STATE(108), 1,
      sym_comment,
    ACTIONS(341), 2,
      anon_sym_DQUOTE,
      aux_sym_string_token1,
  [2413] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(109), 1,
      sym_comment,
    STATE(255), 1,
      sym_string,
  [2426] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(343), 1,
      anon_sym_uri,
    STATE(110), 1,
      sym_comment,
    STATE(144), 1,
      sym_uri_field,
  [2439] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(111), 1,
      sym_comment,
    ACTIONS(345), 2,
      ts_builtin_sym_end,
      anon_sym_record,
  [2450] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(112), 1,
      sym_comment,
    ACTIONS(347), 2,
      ts_builtin_sym_end,
      anon_sym_record,
  [2461] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(113), 1,
      sym_comment,
    STATE(151), 1,
      sym_string,
  [2474] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(114), 1,
      sym_comment,
    ACTIONS(349), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2485] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(115), 1,
      sym_comment,
    STATE(156), 1,
      sym_string,
  [2498] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(116), 1,
      sym_comment,
    STATE(157), 1,
      sym_string,
  [2511] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(117), 1,
      sym_comment,
    STATE(158), 1,
      sym_string,
  [2524] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(118), 1,
      sym_comment,
    STATE(159), 1,
      sym_string,
  [2537] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(119), 1,
      sym_comment,
    STATE(160), 1,
      sym_string,
  [2550] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(120), 1,
      sym_comment,
    STATE(161), 1,
      sym_string,
  [2563] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(121), 1,
      sym_comment,
    ACTIONS(351), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2574] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(122), 1,
      sym_comment,
    ACTIONS(353), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2585] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(355), 1,
      sym_number,
    STATE(123), 1,
      sym_comment,
    STATE(163), 1,
      sym_percentage,
  [2598] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    STATE(124), 1,
      sym_comment,
    STATE(165), 1,
      sym_list,
  [2611] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(125), 1,
      sym_comment,
    STATE(166), 1,
      sym_string,
  [2624] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(126), 1,
      sym_comment,
    ACTIONS(357), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2635] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(127), 1,
      sym_comment,
    ACTIONS(359), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2646] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(128), 1,
      sym_comment,
    ACTIONS(361), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2657] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(129), 1,
      sym_comment,
    ACTIONS(363), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2668] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(130), 1,
      sym_comment,
    ACTIONS(365), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2679] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(131), 1,
      sym_comment,
    STATE(172), 1,
      sym_string,
  [2692] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(132), 1,
      sym_comment,
    ACTIONS(367), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2703] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(133), 1,
      sym_comment,
    ACTIONS(369), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2714] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(134), 1,
      sym_comment,
    ACTIONS(371), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2725] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(135), 1,
      sym_comment,
    STATE(183), 1,
      sym_string,
  [2738] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(73), 1,
      anon_sym_LBRACK,
    STATE(136), 1,
      sym_comment,
    STATE(184), 1,
      sym_list,
  [2751] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(137), 1,
      sym_comment,
    STATE(185), 1,
      sym_string,
  [2764] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(138), 1,
      sym_comment,
    STATE(186), 1,
      sym_string,
  [2777] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym_comment,
    STATE(187), 1,
      sym_string,
  [2790] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(140), 1,
      sym_comment,
    ACTIONS(373), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2801] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(141), 1,
      sym_comment,
    ACTIONS(375), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2812] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(142), 1,
      sym_comment,
    ACTIONS(377), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2823] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(143), 1,
      sym_comment,
    ACTIONS(379), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2834] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(381), 1,
      anon_sym_RBRACE,
    ACTIONS(383), 1,
      anon_sym_SEMI,
    STATE(144), 1,
      sym_comment,
  [2847] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(145), 1,
      sym_comment,
    ACTIONS(385), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2858] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(146), 1,
      sym_comment,
    ACTIONS(387), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2869] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(147), 1,
      sym_comment,
    ACTIONS(389), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2880] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(148), 1,
      sym_comment,
    ACTIONS(391), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2891] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(149), 1,
      sym_comment,
    ACTIONS(393), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2902] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(150), 1,
      sym_comment,
    ACTIONS(395), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2913] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(151), 1,
      sym_comment,
    ACTIONS(397), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2924] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(152), 1,
      sym_comment,
    ACTIONS(399), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2935] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(153), 1,
      sym_comment,
    ACTIONS(401), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2946] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(154), 1,
      sym_comment,
    ACTIONS(237), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2957] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(155), 1,
      sym_comment,
    ACTIONS(403), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2968] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(156), 1,
      sym_comment,
    ACTIONS(405), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2979] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(157), 1,
      sym_comment,
    ACTIONS(407), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [2990] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(158), 1,
      sym_comment,
    ACTIONS(409), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3001] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(159), 1,
      sym_comment,
    ACTIONS(411), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3012] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(160), 1,
      sym_comment,
    ACTIONS(413), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3023] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(161), 1,
      sym_comment,
    ACTIONS(415), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3034] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(162), 1,
      sym_comment,
    ACTIONS(246), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3045] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(163), 1,
      sym_comment,
    ACTIONS(417), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3056] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(164), 1,
      sym_comment,
    ACTIONS(419), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3067] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(165), 1,
      sym_comment,
    ACTIONS(421), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3078] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(166), 1,
      sym_comment,
    ACTIONS(423), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3089] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(167), 1,
      sym_comment,
    ACTIONS(425), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3100] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(168), 1,
      sym_comment,
    ACTIONS(251), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3111] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(169), 1,
      sym_comment,
    ACTIONS(427), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3122] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(170), 1,
      sym_comment,
    ACTIONS(429), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3133] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(171), 1,
      sym_comment,
    ACTIONS(431), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3144] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(172), 1,
      sym_comment,
    ACTIONS(433), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3155] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(173), 1,
      sym_comment,
    ACTIONS(435), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3166] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(174), 1,
      sym_comment,
    ACTIONS(260), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3177] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(175), 1,
      sym_comment,
    ACTIONS(437), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3188] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(176), 1,
      sym_comment,
    ACTIONS(439), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3199] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(177), 1,
      sym_comment,
    ACTIONS(441), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3210] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(178), 1,
      sym_comment,
    ACTIONS(443), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3221] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(179), 1,
      sym_comment,
    ACTIONS(267), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3232] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(180), 1,
      sym_comment,
    ACTIONS(445), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3243] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(181), 1,
      sym_comment,
    ACTIONS(447), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3254] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(182), 1,
      sym_comment,
    ACTIONS(278), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3265] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(183), 1,
      sym_comment,
    ACTIONS(449), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3276] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(184), 1,
      sym_comment,
    ACTIONS(451), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3287] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(185), 1,
      sym_comment,
    ACTIONS(453), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3298] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(186), 1,
      sym_comment,
    ACTIONS(455), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3309] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(187), 1,
      sym_comment,
    ACTIONS(457), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3320] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(188), 1,
      sym_comment,
    ACTIONS(285), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3331] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(189), 1,
      sym_comment,
    ACTIONS(459), 2,
      anon_sym_RBRACE,
      anon_sym_COMMA,
  [3342] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(190), 1,
      sym_comment,
    ACTIONS(461), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3353] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(191), 1,
      sym_comment,
    ACTIONS(308), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [3364] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(192), 1,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3375] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(79), 1,
      anon_sym_DQUOTE,
    STATE(193), 1,
      sym_comment,
    STATE(201), 1,
      sym_string,
  [3388] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(194), 1,
      sym_comment,
    ACTIONS(465), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3399] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(195), 1,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3410] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(196), 1,
      sym_comment,
    ACTIONS(469), 2,
      ts_builtin_sym_end,
      anon_sym_record,
  [3421] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(178), 1,
      anon_sym_LPAREN,
    STATE(182), 1,
      sym_relation,
    STATE(197), 1,
      sym_comment,
  [3434] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(198), 1,
      sym_comment,
    ACTIONS(471), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3445] = 4,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(186), 1,
      sym_identifier,
    STATE(100), 1,
      sym_pair,
    STATE(199), 1,
      sym_comment,
  [3458] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(200), 1,
      sym_comment,
    ACTIONS(473), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3469] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(201), 1,
      sym_comment,
    ACTIONS(475), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3480] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(202), 1,
      sym_comment,
    ACTIONS(477), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3491] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    STATE(203), 1,
      sym_comment,
    ACTIONS(479), 2,
      anon_sym_RBRACE,
      anon_sym_SEMI,
  [3502] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(481), 1,
      anon_sym_COLON,
    STATE(204), 1,
      sym_comment,
  [3512] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(483), 1,
      anon_sym_COLON,
    STATE(205), 1,
      sym_comment,
  [3522] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(485), 1,
      anon_sym_COLON,
    STATE(206), 1,
      sym_comment,
  [3532] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(487), 1,
      sym_identifier,
    STATE(207), 1,
      sym_comment,
  [3542] = 3,
    ACTIONS(224), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(489), 1,
      aux_sym_comment_token1,
    STATE(208), 1,
      sym_comment,
  [3552] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(491), 1,
      anon_sym_COLON,
    STATE(209), 1,
      sym_comment,
  [3562] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(493), 1,
      anon_sym_LBRACE,
    STATE(210), 1,
      sym_comment,
  [3572] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(495), 1,
      anon_sym_COLON,
    STATE(211), 1,
      sym_comment,
  [3582] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(497), 1,
      anon_sym_COLON,
    STATE(212), 1,
      sym_comment,
  [3592] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(499), 1,
      anon_sym_COLON,
    STATE(213), 1,
      sym_comment,
  [3602] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(501), 1,
      anon_sym_COLON,
    STATE(214), 1,
      sym_comment,
  [3612] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(503), 1,
      anon_sym_COLON,
    STATE(215), 1,
      sym_comment,
  [3622] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(505), 1,
      anon_sym_PERCENT,
    STATE(216), 1,
      sym_comment,
  [3632] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(507), 1,
      sym_number,
    STATE(217), 1,
      sym_comment,
  [3642] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(509), 1,
      sym_identifier,
    STATE(218), 1,
      sym_comment,
  [3652] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(511), 1,
      anon_sym_COLON,
    STATE(219), 1,
      sym_comment,
  [3662] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(513), 1,
      anon_sym_LBRACE,
    STATE(220), 1,
      sym_comment,
  [3672] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(515), 1,
      anon_sym_COLON,
    STATE(221), 1,
      sym_comment,
  [3682] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(517), 1,
      anon_sym_COLON,
    STATE(222), 1,
      sym_comment,
  [3692] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(519), 1,
      anon_sym_COLON,
    STATE(223), 1,
      sym_comment,
  [3702] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(521), 1,
      anon_sym_COLON,
    STATE(224), 1,
      sym_comment,
  [3712] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(523), 1,
      anon_sym_COMMA,
    STATE(225), 1,
      sym_comment,
  [3722] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(525), 1,
      anon_sym_STAR_RPAREN,
    STATE(226), 1,
      sym_comment,
  [3732] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(527), 1,
      anon_sym_COLON,
    STATE(227), 1,
      sym_comment,
  [3742] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(529), 1,
      anon_sym_RBRACE,
    STATE(228), 1,
      sym_comment,
  [3752] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(531), 1,
      anon_sym_LBRACE,
    STATE(229), 1,
      sym_comment,
  [3762] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(533), 1,
      anon_sym_LBRACE,
    STATE(230), 1,
      sym_comment,
  [3772] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(535), 1,
      anon_sym_RBRACE,
    STATE(231), 1,
      sym_comment,
  [3782] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(537), 1,
      anon_sym_LBRACE,
    STATE(232), 1,
      sym_comment,
  [3792] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(539), 1,
      anon_sym_COLON,
    STATE(233), 1,
      sym_comment,
  [3802] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(541), 1,
      anon_sym_RBRACE,
    STATE(234), 1,
      sym_comment,
  [3812] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(543), 1,
      anon_sym_LBRACE,
    STATE(235), 1,
      sym_comment,
  [3822] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(545), 1,
      anon_sym_LBRACE,
    STATE(236), 1,
      sym_comment,
  [3832] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(547), 1,
      anon_sym_LBRACE,
    STATE(237), 1,
      sym_comment,
  [3842] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(549), 1,
      anon_sym_COLON,
    STATE(238), 1,
      sym_comment,
  [3852] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(551), 1,
      anon_sym_RBRACK,
    STATE(239), 1,
      sym_comment,
  [3862] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(553), 1,
      anon_sym_COLON,
    STATE(240), 1,
      sym_comment,
  [3872] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(555), 1,
      anon_sym_COLON,
    STATE(241), 1,
      sym_comment,
  [3882] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(557), 1,
      anon_sym_COLON,
    STATE(242), 1,
      sym_comment,
  [3892] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(559), 1,
      anon_sym_COLON,
    STATE(243), 1,
      sym_comment,
  [3902] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(561), 1,
      anon_sym_RBRACE,
    STATE(244), 1,
      sym_comment,
  [3912] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(563), 1,
      anon_sym_COLON,
    STATE(245), 1,
      sym_comment,
  [3922] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(565), 1,
      anon_sym_COLON,
    STATE(246), 1,
      sym_comment,
  [3932] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(567), 1,
      anon_sym_COLON,
    STATE(247), 1,
      sym_comment,
  [3942] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(569), 1,
      anon_sym_COLON,
    STATE(248), 1,
      sym_comment,
  [3952] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(571), 1,
      anon_sym_RBRACE,
    STATE(249), 1,
      sym_comment,
  [3962] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(573), 1,
      anon_sym_COLON,
    STATE(250), 1,
      sym_comment,
  [3972] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(575), 1,
      anon_sym_COLON,
    STATE(251), 1,
      sym_comment,
  [3982] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(577), 1,
      anon_sym_LBRACE,
    STATE(252), 1,
      sym_comment,
  [3992] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(579), 1,
      anon_sym_RBRACE,
    STATE(253), 1,
      sym_comment,
  [4002] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(581), 1,
      anon_sym_RBRACE,
    STATE(254), 1,
      sym_comment,
  [4012] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(583), 1,
      anon_sym_SEMI,
    STATE(255), 1,
      sym_comment,
  [4022] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(585), 1,
      anon_sym_COLON,
    STATE(256), 1,
      sym_comment,
  [4032] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(587), 1,
      anon_sym_COLON,
    STATE(257), 1,
      sym_comment,
  [4042] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(589), 1,
      anon_sym_RBRACE,
    STATE(258), 1,
      sym_comment,
  [4052] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(591), 1,
      anon_sym_COLON,
    STATE(259), 1,
      sym_comment,
  [4062] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(593), 1,
      anon_sym_RBRACE,
    STATE(260), 1,
      sym_comment,
  [4072] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(595), 1,
      sym_identifier,
    STATE(261), 1,
      sym_comment,
  [4082] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(597), 1,
      anon_sym_COLON,
    STATE(262), 1,
      sym_comment,
  [4092] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(599), 1,
      ts_builtin_sym_end,
    STATE(263), 1,
      sym_comment,
  [4102] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(601), 1,
      anon_sym_COLON,
    STATE(264), 1,
      sym_comment,
  [4112] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(603), 1,
      anon_sym_RBRACE,
    STATE(265), 1,
      sym_comment,
  [4122] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(605), 1,
      anon_sym_SEMI,
    STATE(266), 1,
      sym_comment,
  [4132] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(607), 1,
      anon_sym_RPAREN,
    STATE(267), 1,
      sym_comment,
  [4142] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(609), 1,
      anon_sym_RPAREN,
    STATE(268), 1,
      sym_comment,
  [4152] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(611), 1,
      anon_sym_COLON,
    STATE(269), 1,
      sym_comment,
  [4162] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(613), 1,
      anon_sym_COLON,
    STATE(270), 1,
      sym_comment,
  [4172] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(615), 1,
      sym_number,
    STATE(271), 1,
      sym_comment,
  [4182] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(617), 1,
      anon_sym_COLON,
    STATE(272), 1,
      sym_comment,
  [4192] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(619), 1,
      anon_sym_COLON,
    STATE(273), 1,
      sym_comment,
  [4202] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(621), 1,
      anon_sym_COLON,
    STATE(274), 1,
      sym_comment,
  [4212] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(623), 1,
      anon_sym_LBRACE,
    STATE(275), 1,
      sym_comment,
  [4222] = 3,
    ACTIONS(3), 1,
      anon_sym_LPAREN_STAR,
    ACTIONS(625), 1,
      anon_sym_COLON,
    STATE(276), 1,
      sym_comment,
  [4232] = 1,
    ACTIONS(627), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 58,
  [SMALL_STATE(4)] = 113,
  [SMALL_STATE(5)] = 168,
  [SMALL_STATE(6)] = 220,
  [SMALL_STATE(7)] = 270,
  [SMALL_STATE(8)] = 317,
  [SMALL_STATE(9)] = 364,
  [SMALL_STATE(10)] = 408,
  [SMALL_STATE(11)] = 450,
  [SMALL_STATE(12)] = 489,
  [SMALL_STATE(13)] = 528,
  [SMALL_STATE(14)] = 567,
  [SMALL_STATE(15)] = 603,
  [SMALL_STATE(16)] = 639,
  [SMALL_STATE(17)] = 677,
  [SMALL_STATE(18)] = 715,
  [SMALL_STATE(19)] = 753,
  [SMALL_STATE(20)] = 789,
  [SMALL_STATE(21)] = 824,
  [SMALL_STATE(22)] = 859,
  [SMALL_STATE(23)] = 894,
  [SMALL_STATE(24)] = 927,
  [SMALL_STATE(25)] = 960,
  [SMALL_STATE(26)] = 995,
  [SMALL_STATE(27)] = 1030,
  [SMALL_STATE(28)] = 1063,
  [SMALL_STATE(29)] = 1098,
  [SMALL_STATE(30)] = 1132,
  [SMALL_STATE(31)] = 1164,
  [SMALL_STATE(32)] = 1196,
  [SMALL_STATE(33)] = 1228,
  [SMALL_STATE(34)] = 1259,
  [SMALL_STATE(35)] = 1290,
  [SMALL_STATE(36)] = 1318,
  [SMALL_STATE(37)] = 1338,
  [SMALL_STATE(38)] = 1363,
  [SMALL_STATE(39)] = 1378,
  [SMALL_STATE(40)] = 1392,
  [SMALL_STATE(41)] = 1412,
  [SMALL_STATE(42)] = 1434,
  [SMALL_STATE(43)] = 1447,
  [SMALL_STATE(44)] = 1460,
  [SMALL_STATE(45)] = 1473,
  [SMALL_STATE(46)] = 1486,
  [SMALL_STATE(47)] = 1505,
  [SMALL_STATE(48)] = 1518,
  [SMALL_STATE(49)] = 1531,
  [SMALL_STATE(50)] = 1550,
  [SMALL_STATE(51)] = 1563,
  [SMALL_STATE(52)] = 1576,
  [SMALL_STATE(53)] = 1589,
  [SMALL_STATE(54)] = 1602,
  [SMALL_STATE(55)] = 1618,
  [SMALL_STATE(56)] = 1634,
  [SMALL_STATE(57)] = 1650,
  [SMALL_STATE(58)] = 1666,
  [SMALL_STATE(59)] = 1682,
  [SMALL_STATE(60)] = 1698,
  [SMALL_STATE(61)] = 1714,
  [SMALL_STATE(62)] = 1730,
  [SMALL_STATE(63)] = 1746,
  [SMALL_STATE(64)] = 1762,
  [SMALL_STATE(65)] = 1778,
  [SMALL_STATE(66)] = 1794,
  [SMALL_STATE(67)] = 1810,
  [SMALL_STATE(68)] = 1826,
  [SMALL_STATE(69)] = 1842,
  [SMALL_STATE(70)] = 1858,
  [SMALL_STATE(71)] = 1874,
  [SMALL_STATE(72)] = 1888,
  [SMALL_STATE(73)] = 1904,
  [SMALL_STATE(74)] = 1918,
  [SMALL_STATE(75)] = 1934,
  [SMALL_STATE(76)] = 1948,
  [SMALL_STATE(77)] = 1964,
  [SMALL_STATE(78)] = 1978,
  [SMALL_STATE(79)] = 1994,
  [SMALL_STATE(80)] = 2008,
  [SMALL_STATE(81)] = 2024,
  [SMALL_STATE(82)] = 2038,
  [SMALL_STATE(83)] = 2054,
  [SMALL_STATE(84)] = 2070,
  [SMALL_STATE(85)] = 2084,
  [SMALL_STATE(86)] = 2100,
  [SMALL_STATE(87)] = 2114,
  [SMALL_STATE(88)] = 2130,
  [SMALL_STATE(89)] = 2146,
  [SMALL_STATE(90)] = 2160,
  [SMALL_STATE(91)] = 2176,
  [SMALL_STATE(92)] = 2190,
  [SMALL_STATE(93)] = 2206,
  [SMALL_STATE(94)] = 2222,
  [SMALL_STATE(95)] = 2238,
  [SMALL_STATE(96)] = 2254,
  [SMALL_STATE(97)] = 2268,
  [SMALL_STATE(98)] = 2282,
  [SMALL_STATE(99)] = 2298,
  [SMALL_STATE(100)] = 2310,
  [SMALL_STATE(101)] = 2321,
  [SMALL_STATE(102)] = 2332,
  [SMALL_STATE(103)] = 2343,
  [SMALL_STATE(104)] = 2354,
  [SMALL_STATE(105)] = 2365,
  [SMALL_STATE(106)] = 2376,
  [SMALL_STATE(107)] = 2389,
  [SMALL_STATE(108)] = 2402,
  [SMALL_STATE(109)] = 2413,
  [SMALL_STATE(110)] = 2426,
  [SMALL_STATE(111)] = 2439,
  [SMALL_STATE(112)] = 2450,
  [SMALL_STATE(113)] = 2461,
  [SMALL_STATE(114)] = 2474,
  [SMALL_STATE(115)] = 2485,
  [SMALL_STATE(116)] = 2498,
  [SMALL_STATE(117)] = 2511,
  [SMALL_STATE(118)] = 2524,
  [SMALL_STATE(119)] = 2537,
  [SMALL_STATE(120)] = 2550,
  [SMALL_STATE(121)] = 2563,
  [SMALL_STATE(122)] = 2574,
  [SMALL_STATE(123)] = 2585,
  [SMALL_STATE(124)] = 2598,
  [SMALL_STATE(125)] = 2611,
  [SMALL_STATE(126)] = 2624,
  [SMALL_STATE(127)] = 2635,
  [SMALL_STATE(128)] = 2646,
  [SMALL_STATE(129)] = 2657,
  [SMALL_STATE(130)] = 2668,
  [SMALL_STATE(131)] = 2679,
  [SMALL_STATE(132)] = 2692,
  [SMALL_STATE(133)] = 2703,
  [SMALL_STATE(134)] = 2714,
  [SMALL_STATE(135)] = 2725,
  [SMALL_STATE(136)] = 2738,
  [SMALL_STATE(137)] = 2751,
  [SMALL_STATE(138)] = 2764,
  [SMALL_STATE(139)] = 2777,
  [SMALL_STATE(140)] = 2790,
  [SMALL_STATE(141)] = 2801,
  [SMALL_STATE(142)] = 2812,
  [SMALL_STATE(143)] = 2823,
  [SMALL_STATE(144)] = 2834,
  [SMALL_STATE(145)] = 2847,
  [SMALL_STATE(146)] = 2858,
  [SMALL_STATE(147)] = 2869,
  [SMALL_STATE(148)] = 2880,
  [SMALL_STATE(149)] = 2891,
  [SMALL_STATE(150)] = 2902,
  [SMALL_STATE(151)] = 2913,
  [SMALL_STATE(152)] = 2924,
  [SMALL_STATE(153)] = 2935,
  [SMALL_STATE(154)] = 2946,
  [SMALL_STATE(155)] = 2957,
  [SMALL_STATE(156)] = 2968,
  [SMALL_STATE(157)] = 2979,
  [SMALL_STATE(158)] = 2990,
  [SMALL_STATE(159)] = 3001,
  [SMALL_STATE(160)] = 3012,
  [SMALL_STATE(161)] = 3023,
  [SMALL_STATE(162)] = 3034,
  [SMALL_STATE(163)] = 3045,
  [SMALL_STATE(164)] = 3056,
  [SMALL_STATE(165)] = 3067,
  [SMALL_STATE(166)] = 3078,
  [SMALL_STATE(167)] = 3089,
  [SMALL_STATE(168)] = 3100,
  [SMALL_STATE(169)] = 3111,
  [SMALL_STATE(170)] = 3122,
  [SMALL_STATE(171)] = 3133,
  [SMALL_STATE(172)] = 3144,
  [SMALL_STATE(173)] = 3155,
  [SMALL_STATE(174)] = 3166,
  [SMALL_STATE(175)] = 3177,
  [SMALL_STATE(176)] = 3188,
  [SMALL_STATE(177)] = 3199,
  [SMALL_STATE(178)] = 3210,
  [SMALL_STATE(179)] = 3221,
  [SMALL_STATE(180)] = 3232,
  [SMALL_STATE(181)] = 3243,
  [SMALL_STATE(182)] = 3254,
  [SMALL_STATE(183)] = 3265,
  [SMALL_STATE(184)] = 3276,
  [SMALL_STATE(185)] = 3287,
  [SMALL_STATE(186)] = 3298,
  [SMALL_STATE(187)] = 3309,
  [SMALL_STATE(188)] = 3320,
  [SMALL_STATE(189)] = 3331,
  [SMALL_STATE(190)] = 3342,
  [SMALL_STATE(191)] = 3353,
  [SMALL_STATE(192)] = 3364,
  [SMALL_STATE(193)] = 3375,
  [SMALL_STATE(194)] = 3388,
  [SMALL_STATE(195)] = 3399,
  [SMALL_STATE(196)] = 3410,
  [SMALL_STATE(197)] = 3421,
  [SMALL_STATE(198)] = 3434,
  [SMALL_STATE(199)] = 3445,
  [SMALL_STATE(200)] = 3458,
  [SMALL_STATE(201)] = 3469,
  [SMALL_STATE(202)] = 3480,
  [SMALL_STATE(203)] = 3491,
  [SMALL_STATE(204)] = 3502,
  [SMALL_STATE(205)] = 3512,
  [SMALL_STATE(206)] = 3522,
  [SMALL_STATE(207)] = 3532,
  [SMALL_STATE(208)] = 3542,
  [SMALL_STATE(209)] = 3552,
  [SMALL_STATE(210)] = 3562,
  [SMALL_STATE(211)] = 3572,
  [SMALL_STATE(212)] = 3582,
  [SMALL_STATE(213)] = 3592,
  [SMALL_STATE(214)] = 3602,
  [SMALL_STATE(215)] = 3612,
  [SMALL_STATE(216)] = 3622,
  [SMALL_STATE(217)] = 3632,
  [SMALL_STATE(218)] = 3642,
  [SMALL_STATE(219)] = 3652,
  [SMALL_STATE(220)] = 3662,
  [SMALL_STATE(221)] = 3672,
  [SMALL_STATE(222)] = 3682,
  [SMALL_STATE(223)] = 3692,
  [SMALL_STATE(224)] = 3702,
  [SMALL_STATE(225)] = 3712,
  [SMALL_STATE(226)] = 3722,
  [SMALL_STATE(227)] = 3732,
  [SMALL_STATE(228)] = 3742,
  [SMALL_STATE(229)] = 3752,
  [SMALL_STATE(230)] = 3762,
  [SMALL_STATE(231)] = 3772,
  [SMALL_STATE(232)] = 3782,
  [SMALL_STATE(233)] = 3792,
  [SMALL_STATE(234)] = 3802,
  [SMALL_STATE(235)] = 3812,
  [SMALL_STATE(236)] = 3822,
  [SMALL_STATE(237)] = 3832,
  [SMALL_STATE(238)] = 3842,
  [SMALL_STATE(239)] = 3852,
  [SMALL_STATE(240)] = 3862,
  [SMALL_STATE(241)] = 3872,
  [SMALL_STATE(242)] = 3882,
  [SMALL_STATE(243)] = 3892,
  [SMALL_STATE(244)] = 3902,
  [SMALL_STATE(245)] = 3912,
  [SMALL_STATE(246)] = 3922,
  [SMALL_STATE(247)] = 3932,
  [SMALL_STATE(248)] = 3942,
  [SMALL_STATE(249)] = 3952,
  [SMALL_STATE(250)] = 3962,
  [SMALL_STATE(251)] = 3972,
  [SMALL_STATE(252)] = 3982,
  [SMALL_STATE(253)] = 3992,
  [SMALL_STATE(254)] = 4002,
  [SMALL_STATE(255)] = 4012,
  [SMALL_STATE(256)] = 4022,
  [SMALL_STATE(257)] = 4032,
  [SMALL_STATE(258)] = 4042,
  [SMALL_STATE(259)] = 4052,
  [SMALL_STATE(260)] = 4062,
  [SMALL_STATE(261)] = 4072,
  [SMALL_STATE(262)] = 4082,
  [SMALL_STATE(263)] = 4092,
  [SMALL_STATE(264)] = 4102,
  [SMALL_STATE(265)] = 4112,
  [SMALL_STATE(266)] = 4122,
  [SMALL_STATE(267)] = 4132,
  [SMALL_STATE(268)] = 4142,
  [SMALL_STATE(269)] = 4152,
  [SMALL_STATE(270)] = 4162,
  [SMALL_STATE(271)] = 4172,
  [SMALL_STATE(272)] = 4182,
  [SMALL_STATE(273)] = 4192,
  [SMALL_STATE(274)] = 4202,
  [SMALL_STATE(275)] = 4212,
  [SMALL_STATE(276)] = 4222,
  [SMALL_STATE(277)] = 4232,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(252),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [31] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_field_list, 2, 0, 0),
  [33] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_field_list, 3, 0, 0),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(227),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_field_list, 3, 0, 0),
  [55] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_field_list, 2, 0, 0),
  [57] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [59] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [61] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [83] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_field_list, 2, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_field_list, 3, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_structured_value_list, 3, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_structured_value_list, 2, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(206),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [105] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(242),
  [109] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [111] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [113] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [115] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [117] = {.entry = {.count = 1, .reusable = true}}, SHIFT(269),
  [119] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [121] = {.entry = {.count = 1, .reusable = true}}, SHIFT(272),
  [123] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [125] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_field_list, 2, 0, 0),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_general_metadata_field_list, 2, 0, 0),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_epistemic_field_list, 2, 0, 0),
  [133] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_field_list, 3, 0, 0),
  [135] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_epistemic_field_list, 3, 0, 0),
  [137] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_general_metadata_field_list, 3, 0, 0),
  [139] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [141] = {.entry = {.count = 1, .reusable = true}}, SHIFT(257),
  [143] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [149] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_field_list, 3, 0, 0),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_field_list, 2, 0, 0),
  [153] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [161] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0),
  [163] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(107),
  [166] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 1, 0, 0),
  [168] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object, 3, 0, 0),
  [170] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3, 0, 0),
  [172] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_structured_value, 1, 0, 0),
  [174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [178] = {.entry = {.count = 1, .reusable = false}}, SHIFT(261),
  [180] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object, 2, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2, 0, 0),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2, 0, 0),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [198] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pair_list, 1, 0, 0),
  [200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [202] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [204] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relation_list, 2, 0, 0),
  [206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [208] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_field_list, 1, 0, 0),
  [210] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_structured_value_list, 1, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_epistemic_field_list, 1, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [220] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [222] = {.entry = {.count = 1, .reusable = false}}, SHIFT(108),
  [224] = {.entry = {.count = 1, .reusable = false}}, SHIFT(208),
  [226] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pair_list, 2, 0, 0),
  [228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [232] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_string_repeat1, 2, 0, 0),
  [234] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_string_repeat1, 2, 0, 0), SHIFT_REPEAT(108),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_temporal_field_list_repeat1, 2, 0, 0),
  [239] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_temporal_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(9),
  [242] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_field_list, 1, 0, 0),
  [244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [246] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_contextual_field_list_repeat1, 2, 0, 0),
  [248] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_contextual_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [251] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_epistemic_field_list_repeat1, 2, 0, 0),
  [253] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_epistemic_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(30),
  [256] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_field_list, 1, 0, 0),
  [258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [260] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_operational_field_list_repeat1, 2, 0, 0),
  [262] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_operational_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(31),
  [265] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [267] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_lifecycle_field_list_repeat1, 2, 0, 0),
  [269] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_lifecycle_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(35),
  [272] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_field_list, 1, 0, 0),
  [274] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [276] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relation_list, 3, 0, 0),
  [278] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_relation_list_repeat1, 2, 0, 0),
  [280] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_relation_list_repeat1, 2, 0, 0), SHIFT_REPEAT(197),
  [283] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_general_metadata_field_list_repeat1, 2, 0, 0),
  [287] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_general_metadata_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(32),
  [290] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_field_list, 1, 0, 0),
  [292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [294] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pair_list, 3, 0, 0),
  [296] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_pair_list_repeat1, 2, 0, 0),
  [298] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_pair_list_repeat1, 2, 0, 0), SHIFT_REPEAT(199),
  [301] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relation_list, 1, 0, 0),
  [303] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [305] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_structured_value_list_repeat1, 2, 0, 0), SHIFT_REPEAT(24),
  [308] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_structured_value_list_repeat1, 2, 0, 0),
  [310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [314] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_general_metadata_field_list, 1, 0, 0),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [318] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [320] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_record_field_list_repeat1, 2, 0, 0),
  [322] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_record_field_list_repeat1, 2, 0, 0), SHIFT_REPEAT(5),
  [325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [327] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [329] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_field, 1, 0, 0),
  [331] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_general_metadata, 3, 0, 0),
  [333] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_entry, 1, 0, 0),
  [335] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_general_metadata_field, 1, 0, 0),
  [337] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [339] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [341] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_string_repeat1, 1, 0, 0),
  [343] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [345] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record, 4, 0, 0),
  [347] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record, 5, 0, 0),
  [349] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_metadata, 4, 0, 0),
  [351] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_metadata, 4, 0, 0),
  [353] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_content, 3, 0, 0),
  [355] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [357] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_epistemic_metadata, 4, 0, 0),
  [359] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_retention_policy_value, 1, 0, 0),
  [361] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_retention_policy, 3, 0, 0),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_duration, 1, 0, 0),
  [365] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_metadata, 3, 0, 0),
  [367] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_metadata, 4, 0, 0),
  [369] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_metadata, 4, 0, 0),
  [371] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relational_metadata, 4, 0, 0),
  [373] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_general_metadata, 4, 0, 0),
  [375] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_field, 1, 0, 0),
  [377] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_metadata, 3, 0, 0),
  [379] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_field, 1, 0, 0),
  [381] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [383] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_created_at, 3, 0, 0),
  [387] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_timestamp, 1, 0, 0),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_updated_at, 3, 0, 0),
  [391] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_valid_from, 3, 0, 0),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_valid_until, 3, 0, 0),
  [395] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_deadline, 3, 0, 0),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_recurrence, 3, 0, 0),
  [399] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relation, 5, 0, 0),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_projection_horizon, 3, 0, 0),
  [403] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_epistemic_metadata, 3, 0, 0),
  [405] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_project_context, 3, 0, 0),
  [407] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_organizational_context, 3, 0, 0),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strategic_context, 3, 0, 0),
  [411] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_emotional_context, 3, 0, 0),
  [413] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_environmental_context, 3, 0, 0),
  [415] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_location_context, 3, 0, 0),
  [417] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_confidence, 3, 0, 0),
  [419] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_validation_state, 3, 0, 0),
  [421] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_evidence_source, 3, 0, 0),
  [423] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inference_status, 3, 0, 0),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_certainty_level, 3, 0, 0),
  [427] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_execution_state, 3, 0, 0),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_priority, 3, 0, 0),
  [431] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_delegation, 3, 0, 0),
  [433] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_coordination_state, 3, 0, 0),
  [435] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_actionability, 3, 0, 0),
  [437] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_state, 3, 0, 0),
  [439] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_revision, 3, 0, 0),
  [441] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_superseded_by, 3, 0, 0),
  [443] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_archived_at, 3, 0, 0),
  [445] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_epistemic_field, 1, 0, 0),
  [447] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_metadata, 3, 0, 0),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_classification, 3, 0, 0),
  [451] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tags, 3, 0, 0),
  [453] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_domain, 3, 0, 0),
  [455] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cognitive_category, 3, 0, 0),
  [457] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_category, 3, 0, 0),
  [459] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pair, 3, 0, 0),
  [461] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operational_field, 1, 0, 0),
  [463] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_metadata, 3, 0, 0),
  [465] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_detail, 6, 0, 0),
  [467] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_percentage, 2, 0, 0),
  [469] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 1, 0, 0),
  [471] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lifecycle_field, 1, 0, 0),
  [473] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relational_metadata, 3, 0, 0),
  [475] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_uri_field, 3, 0, 0),
  [477] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_detail, 7, 0, 0),
  [479] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_temporal_orientation, 3, 0, 0),
  [481] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [483] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [485] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [487] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [489] = {.entry = {.count = 1, .reusable = false}}, SHIFT(226),
  [491] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [493] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [495] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [497] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [501] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [507] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [509] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [521] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(277),
  [527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [531] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [533] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [539] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [541] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [543] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_record_id, 1, 0, 0),
  [545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [547] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [549] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [551] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [553] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [555] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [557] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [561] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [563] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [565] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [567] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [569] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [571] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [573] = {.entry = {.count = 1, .reusable = true}}, SHIFT(131),
  [575] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [577] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [579] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [581] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [583] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_resource_type_field, 3, 0, 0),
  [585] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [587] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [589] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [591] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [597] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [599] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [601] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [603] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [605] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [607] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_relation_type, 1, 0, 0),
  [609] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [611] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [613] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [615] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [617] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [619] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [621] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [623] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [625] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [627] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 3, 0, 0),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_prs(void) {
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
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
