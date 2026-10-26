#ifndef LOCUS_SRC_CORE_LEXER_H
#define LOCUS_SRC_CORE_LEXER_H

#include <cstddef>
#include <string>
#include <string_view>
#include <vector>

namespace locus {
// Lists the various kinds of tokens available.
enum class TokenKind {
  // Literals
  Number,     // 2, 2.5, 3 etc.
  Constant,   // e, pi
  Identifier, // x, y, t, A, b etc.

  // Operators
  Plus,  // +
  Minus, // -
  Star,  // *
  Slash, // /
  Caret, // ^

  // Delimiters
  Equals,     // =
  LeftParen,  // (
  RightParen, // )
  Terminator, // ;
  Comment,    // //

  // Functions
  Sin,
  Cos,
  Tan,
  Exp,
  Log,
  Floor,

  // Sentinels
  // The Error token is used when the lexer encounters a character
  // it doesn't recognize.
  Error,
  // The End token is used to signify the end of the input.
  // It should always be the final token.
  End,
};

struct Token {
  TokenKind kind;

  // The lexeme field holds the raw value of the token as a string.
  // eg. "2.5", "2", "Sin", "(", "-" etc.
  std::string lexeme;

  // The pos field holds the position of the first character of the
  // lexeme in the input string.
  std::size_t pos;

  bool operator==(const Token &) const = default;
};

std::vector<Token> lex(std::string_view src);

} // namespace locus

#endif // LOCUS_SRC_CORE_LEXER_H
