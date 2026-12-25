#include "tree_sitter/parser.h"

enum TokenType {
    NEWLINE,
    ERROR_SENTINEL,
};

void *tree_sitter_gomod_external_scanner_create(void) { return NULL; }

void tree_sitter_gomod_external_scanner_destroy(void *payload) { (void)payload; }

unsigned tree_sitter_gomod_external_scanner_serialize(void *payload, char *buffer) {
    (void)payload;
    (void)buffer;
    return 0;
}

void tree_sitter_gomod_external_scanner_deserialize(void *payload, const char *buffer, unsigned length) {
    (void)payload;
    (void)buffer;
    (void)length;
}

// A line ends at a newline or at the end of the file.
bool tree_sitter_gomod_external_scanner_scan(void *payload, TSLexer *lexer, const bool *valid_symbols) {
    (void)payload;
    if (!valid_symbols[NEWLINE] || valid_symbols[ERROR_SENTINEL]) {
        return false;
    }
    while (lexer->lookahead == ' ' || lexer->lookahead == '\t' || lexer->lookahead == '\r') {
        lexer->advance(lexer, true);
    }
    if (lexer->lookahead == '\n') {
        lexer->advance(lexer, false);
    } else if (!lexer->eof(lexer)) {
        return false;
    }
    lexer->result_symbol = NEWLINE;
    return true;
}
