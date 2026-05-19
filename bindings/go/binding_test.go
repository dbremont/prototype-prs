package tree_sitter_prs_test

import (
	"testing"

	tree_sitter "github.com/tree-sitter/go-tree-sitter"
	tree_sitter_prs "github.com/tree-sitter/tree-sitter-prs/bindings/go"
)

func TestCanLoadGrammar(t *testing.T) {
	language := tree_sitter.NewLanguage(tree_sitter_prs.Language())
	if language == nil {
		t.Errorf("Error loading Prs grammar")
	}
}
