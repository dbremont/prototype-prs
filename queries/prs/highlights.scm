; =========================================================
; Core structure
; =========================================================

"record" @keyword

(record_id) @type

"{" @punctuation.bracket
"}" @punctuation.bracket
";" @punctuation.delimiter
":" @punctuation.delimiter
"," @punctuation.delimiter

; =========================================================
; Primitive values
; =========================================================

(string) @string
(number) @number
(boolean) @boolean
(null) @constant.builtin

(identifier) @variable

; =========================================================
; Core fields
; =========================================================

"content" @property
"detail" @property
"retention-policy" @keyword

; =========================================================
; External resource (detail block)
; =========================================================

(resource_type_field
  "resource-type") @property

(uri_field
  "uri") @string.special.url

; =========================================================
; Temporal metadata
; =========================================================

"temporal-metadata" @keyword

"created-at" @property
"updated-at" @property
"valid-from" @property
"valid-until" @property
"deadline" @property
"recurrence" @property
"projection-horizon" @property

(temporal_orientation
  "orientation") @property

; =========================================================
; Contextual metadata
; =========================================================

"contextual-metadata" @keyword

"project-context" @property
"organizational-context" @property
"strategic-context" @property
"emotional-context" @property
"environmental-context" @property
"location-context" @property

; =========================================================
; Epistemic metadata (semantic emphasis layer)
; =========================================================

"epistemic-metadata" @keyword

"confidence" @property
"validation-state" @property
"evidence-source" @property
"inference-status" @property
"certainty-level" @property

; You may want stronger semantics here:
(validation_state) @constant
(confidence) @number

; =========================================================
; Operational metadata
; =========================================================

"operational-metadata" @keyword

"execution-state" @property
"priority" @property
"delegation" @property
"coordination-state" @property
"actionability" @property

; execution states as semantic states
(execution_state) @constant
(priority) @constant

; =========================================================
; Lifecycle metadata
; =========================================================

"lifecycle-metadata" @keyword

"state" @property
"revision" @property
"superseded-by" @property
"archived-at" @property

(lifecycle_state) @constant

; =========================================================
; Relational metadata
; =========================================================

"relational-metadata" @keyword

(relation_type) @keyword

; =========================================================
; General metadata
; =========================================================

"general-metadata" @keyword

"classification" @property
"tags" @property
"domain" @property
"cognitive-category" @property
"operational-category" @property

; =========================================================
; Structural emphasis
; =========================================================

(record_field) @property
(record_content) @string
(record_detail) @string.special

; =========================================================
; Lists & objects
; =========================================================

(list) @punctuation.bracket
(object) @punctuation.bracket
