#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

/*
---------------------------------------------------------
    Lexer
---------------------------------------------------------
*/

// Lexer should return tokens ranging from [0-255] if it is an unknown character, otherwise
// one of these things

enum Token {
    tok_eof = -1;

    //commands
    tok_def = -2;
    tok_extern = -3;

    //primary
    tok_identifier = -4;
    tok_number = -5;
};

static std::string IdentifierStr;   // Filled in if tok_identifier
static double NumVal;               // Filled in if tok_number



