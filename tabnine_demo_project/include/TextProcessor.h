
#ifndef TEXT_PROCESSOR_H
#define TEXT_PROCESSOR_H

#include <string>
#include <vector>
#include <stdexcept>

class TextProcessor {
public:
    /**
     * @brief Tokenizes a string by a given delimiter.
     * 
     * @param text The input string to tokenize.
     * @param delimiter The character to split the string by.
     * @return A vector of strings.
     * @throws std::invalid_argument if the input text is empty.
     */
    std::vector<std::string> tokenize(const std::string& text, char delimiter) const;

    /**
     * @brief Checks if a string is a palindrome.
     * 
     * Ignores case and non-alphanumeric characters.
     * 
     * @param text The string to check.
     * @return true if the string is a palindrome, false otherwise.
     */
    bool isPalindrome(const std::string& text) const;
};

#endif // TEXT_PROCESSOR_H
