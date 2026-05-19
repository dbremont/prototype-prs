/**
 * @file Prs grammar for tree-sitter
 * @author Daniel de Victoriano y Bremont
 * @license MIT
 */

/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

export default grammar({
  name: "prs",

  extras: $ => [
    /\s/,
    $.comment,
  ],

  rules: {

    // =========================================================
    // Entry
    // =========================================================

    document: $ => repeat($.record_entry),

    record_entry: $ => $.record,

    // =========================================================
    // Record
    // =========================================================

    record: $ => seq(
      "record",
      $.record_id,
      "{",
      optional($.record_field_list),
      "}"
    ),

    record_id: $ => $.identifier,

    record_field_list: $ => seq(
      $.record_field,
      repeat(seq(";", $.record_field)),
      optional(";")
    ),

    record_field: $ => choice(

      $.record_content,
      $.record_detail,
      $.record_retention_policy,

      $.temporal_metadata,
      $.contextual_metadata,
      $.epistemic_metadata,
      $.operational_metadata,
      $.lifecycle_metadata,
      $.relational_metadata,
      $.record_general_metadata,
    ),

    // =========================================================
    // Core Fields
    // =========================================================

    record_content: $ => seq("content", ":", $.structured_value),

    // REPLACED: detail is now an external resource descriptor
    record_detail: $ => seq(
      "detail",
      "{",
      $.resource_type_field,
      ";",
      $.uri_field,
      optional(";"),
      "}"
    ),

    resource_type_field: $ => seq(
      "resource-type",
      ":",
      $.string
    ),

    uri_field: $ => seq(
      "uri",
      ":",
      $.string
    ),

    record_retention_policy: $ =>
      seq("retention-policy", ":", $.retention_policy_value),

    // =========================================================
    // Temporal Metadata
    // =========================================================

    temporal_metadata: $ => seq(
      "temporal-metadata",
      "{",
      optional($.temporal_field_list),
      "}"
    ),

    temporal_field_list: $ => seq(
      $.temporal_field,
      repeat(seq(";", $.temporal_field)),
      optional(";")
    ),

    temporal_field: $ => choice(
      $.created_at,
      $.updated_at,
      $.valid_from,
      $.valid_until,
      $.deadline,
      $.recurrence,
      $.temporal_orientation,
      $.projection_horizon,
    ),

    created_at: $ => seq("created-at", ":", $.timestamp),
    updated_at: $ => seq("updated-at", ":", $.timestamp),
    valid_from: $ => seq("valid-from", ":", $.timestamp),
    valid_until: $ => seq("valid-until", ":", $.timestamp),
    deadline: $ => seq("deadline", ":", $.timestamp),

    recurrence: $ => seq("recurrence", ":", $.string),

    temporal_orientation: $ => seq(
      "orientation",
      ":",
      choice("retrospective", "present", "prospective")
    ),

    projection_horizon: $ => seq("projection-horizon", ":", $.duration),

    // =========================================================
    // Contextual Metadata
    // =========================================================

    contextual_metadata: $ => seq(
      "contextual-metadata",
      "{",
      optional($.contextual_field_list),
      "}"
    ),

    contextual_field_list: $ => seq(
      $.contextual_field,
      repeat(seq(";", $.contextual_field)),
      optional(";")
    ),

    contextual_field: $ => choice(
      $.project_context,
      $.organizational_context,
      $.strategic_context,
      $.emotional_context,
      $.environmental_context,
      $.location_context,
    ),

    project_context: $ => seq("project-context", ":", $.string),
    organizational_context: $ => seq("organizational-context", ":", $.string),
    strategic_context: $ => seq("strategic-context", ":", $.string),
    emotional_context: $ => seq("emotional-context", ":", $.string),
    environmental_context: $ => seq("environmental-context", ":", $.string),
    location_context: $ => seq("location-context", ":", $.string),

    // =========================================================
    // Epistemic Metadata
    // =========================================================

    epistemic_metadata: $ => seq(
      "epistemic-metadata",
      "{",
      optional($.epistemic_field_list),
      "}"
    ),

    epistemic_field_list: $ => seq(
      $.epistemic_field,
      repeat(seq(";", $.epistemic_field)),
      optional(";")
    ),

    epistemic_field: $ => choice(
      $.confidence,
      $.validation_state,
      $.evidence_source,
      $.inference_status,
      $.certainty_level,
    ),

    confidence: $ => seq("confidence", ":", $.percentage),

    validation_state: $ => seq(
      "validation-state",
      ":",
      choice("confirmed", "speculative", "inferred", "disputed")
    ),

    evidence_source: $ => seq("evidence-source", ":", $.list),

    inference_status: $ => seq("inference-status", ":", $.string),

    certainty_level: $ => seq("certainty-level", ":", $.number),

    // =========================================================
    // Operational Metadata
    // =========================================================

    operational_metadata: $ => seq(
      "operational-metadata",
      "{",
      optional($.operational_field_list),
      "}"
    ),

    operational_field_list: $ => seq(
      $.operational_field,
      repeat(seq(";", $.operational_field)),
      optional(";")
    ),

    operational_field: $ => choice(
      $.execution_state,
      $.priority,
      $.delegation,
      $.coordination_state,
      $.actionability,
    ),

    execution_state: $ => seq(
      "execution-state",
      ":",
      choice("pending", "active", "blocked", "delegated", "completed")
    ),

    priority: $ => seq(
      "priority",
      ":",
      choice("critical", "high", "medium", "low")
    ),

    delegation: $ => seq("delegation", ":", $.identifier),
    coordination_state: $ => seq("coordination-state", ":", $.string),
    actionability: $ => seq("actionability", ":", $.boolean),

    // =========================================================
    // Lifecycle Metadata
    // =========================================================

    lifecycle_metadata: $ => seq(
      "lifecycle-metadata",
      "{",
      optional($.lifecycle_field_list),
      "}"
    ),

    lifecycle_field_list: $ => seq(
      $.lifecycle_field,
      repeat(seq(";", $.lifecycle_field)),
      optional(";")
    ),

    lifecycle_field: $ => choice(
      $.lifecycle_state,
      $.revision,
      $.superseded_by,
      $.archived_at,
    ),

    lifecycle_state: $ => seq(
      "state",
      ":",
      choice(
        "created",
        "revised",
        "deprecated",
        "archived",
        "invalidated",
        "superseded"
      )
    ),

    revision: $ => seq("revision", ":", $.number),
    superseded_by: $ => seq("superseded-by", ":", $.identifier),
    archived_at: $ => seq("archived-at", ":", $.timestamp),

    // =========================================================
    // Relational Metadata
    // =========================================================

    relational_metadata: $ => seq(
      "relational-metadata",
      "{",
      optional($.relation_list),
      "}"
    ),

    relation_list: $ => seq(
      $.relation,
      repeat(seq(";", $.relation)),
      optional(";")
    ),

    relation: $ => seq(
      "(",
      $.identifier,
      ",",
      $.relation_type,
      ")"
    ),

    relation_type: $ => choice(
      "depends-on",
      "supports",
      "supersedes",
      "contradicts",
      "references",
      "derived-from",
      "causes",
      "related-to"
    ),

    // =========================================================
    // General Metadata
    // =========================================================

    record_general_metadata: $ => seq(
      "general-metadata",
      "{",
      optional($.general_metadata_field_list),
      "}"
    ),

    general_metadata_field_list: $ => seq(
      $.general_metadata_field,
      repeat(seq(";", $.general_metadata_field)),
      optional(";")
    ),

    general_metadata_field: $ => choice(
      $.classification,
      $.tags,
      $.domain,
      $.cognitive_category,
      $.operational_category,
    ),

    classification: $ => seq("classification", ":", $.string),
    tags: $ => seq("tags", ":", $.list),
    domain: $ => seq("domain", ":", $.string),
    cognitive_category: $ => seq("cognitive-category", ":", $.string),
    operational_category: $ => seq("operational-category", ":", $.string),

    // =========================================================
    // Structured Values
    // =========================================================

    structured_value: $ => choice(
      $.string,
      $.number,
      $.boolean,
      $.list,
      $.object,
      $.null,
    ),

    object: $ => seq(
      "{",
      optional($.pair_list),
      "}"
    ),

    pair_list: $ => seq(
      $.pair,
      repeat(seq(",", $.pair)),
      optional(",")
    ),

    pair: $ => seq(
      $.identifier,
      ":",
      $.structured_value
    ),

    list: $ => seq(
      "[",
      optional($.structured_value_list),
      "]"
    ),

    structured_value_list: $ => seq(
      $.structured_value,
      repeat(seq(",", $.structured_value)),
      optional(",")
    ),

    null: $ => "null",

    // =========================================================
    // Primitives
    // =========================================================

    retention_policy_value: $ => choice(
      "permanent",
      "temporary",
      "archive-on-completion",
      "review-periodic",
      $.duration
    ),

    timestamp: $ => $.string,
    duration: $ => $.string,

    percentage: $ => seq($.number, "%"),

    // =========================================================
    // Lexical
    // =========================================================

    identifier: $ => /[A-Za-z_][A-Za-z0-9_-]*/,

    string: $ => seq(
      "\"",
      repeat(/[^"\\]|\\./),
      "\""
    ),

    number: $ => /[+-]?\d+(\.\d+)?/,

    boolean: $ => choice("true", "false"),

    // =========================================================
    // Comments
    // =========================================================

    comment: $ => seq(
      "(*",
      /[^*]*\*+([^*)][^*]*\*+)*/,
      "*)"
    ),
  }
});
