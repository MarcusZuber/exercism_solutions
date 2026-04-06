#include "rotational_cipher.h"

namespace rotational_cipher {

    std::string rotate(const std::string &input, int shift) {
        std::string result;
        for (char c : input) {
            if (isalpha(c)) {
                char base = isupper(c) ? 'A' : 'a';
                result += static_cast<char>((c - base + shift) % 26 + base);
            } else {
                result += c;
            }
        }
        return result;
    }
}  // namespace rotational_cipher
