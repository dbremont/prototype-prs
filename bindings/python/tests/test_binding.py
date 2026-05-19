from unittest import TestCase

import tree_sitter, tree_sitter_prs


class TestLanguage(TestCase):
    def test_can_load_grammar(self):
        try:
            tree_sitter.Language(tree_sitter_prs.language())
        except Exception:
            self.fail("Error loading Prs grammar")
