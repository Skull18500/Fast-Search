#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
#include <cstdint>
#include "token.h"

// Split text by a delimiter character
std::vector<std::string> chunk_words(const std::string& text, char splitter) {
	std::vector<std::string> tokens;
	std::istringstream ss(text);
	std::string token;
	while (std::getline(ss, token, splitter)) {
		tokens.push_back(token);
	}
	return tokens;
}

// Generate a list of tokens with counts, useful for weighting files.
std::vector<Token> tokenize(const std::vector<std::string>& tokens) {
	std::vector<Token> found_tokens;
	for (const auto& token_str : tokens) {
		auto it = std::find_if(found_tokens.begin(), found_tokens.end(), [&token_str](const Token& t) { return t.value == token_str; });
		if (it != found_tokens.end()) {
			it->count++;
		}
		else {
			found_tokens.push_back({ 1, token_str });
		}
	}
	return found_tokens;
}