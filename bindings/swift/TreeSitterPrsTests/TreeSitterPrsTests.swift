import XCTest
import SwiftTreeSitter
import TreeSitterPrs

final class TreeSitterPrsTests: XCTestCase {
    func testCanLoadGrammar() throws {
        let parser = Parser()
        let language = Language(language: tree_sitter_prs())
        XCTAssertNoThrow(try parser.setLanguage(language),
                         "Error loading Prs grammar")
    }
}
