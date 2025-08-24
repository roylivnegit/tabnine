#include "TextProcessor.h"
#include <sstream>
#include <algorithm>
#include <cctype>

std::vector<std::string> TextProcessor::tokenize(const std::string& text, char delimiter) const {
    if (text.empty()) {
        throw std::invalid_argument("Input text cannot be empty.");
    }
    std::vector<std::string> tokens;
    std::string token;
    std::istringstream tokenStream(text);
    while (std::getline(tokenStream, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}

bool TextProcessor::isPalindrome(const std::string& text) const {
    std::string sanitized;
    std::copy_if(text.begin(), text.end(), std::back_inserter(sanitized), ::isalnum);
    std::transform(sanitized.begin(), sanitized.end(), sanitized.begin(), ::tolower);
    
    if (sanitized.empty()) {
        return true; // Or false, depending on definition. Let's say true.
    }

    std::string reversed = sanitized;
    std::reverse(reversed.begin(), reversed.end());

    return sanitized == reversed;
}