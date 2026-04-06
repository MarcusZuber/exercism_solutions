#include <algorithm>
#include "bob.h"

namespace bob {

    std::string hey(const std::string &input) {
        if (std::all_of(input.begin(), input.end(), [](char c) { return std::isspace(c); })) {
            return "Fine. Be that way!";
        }

        if (std::any_of(input.begin(), input.end(), [](char c) { return std::isalpha(c); }) &&
            std::all_of(input.begin(), input.end(), [](char c) { return std::isupper(c) || !std::isalpha(c); })) {
            std::string input_without_tailing_spaces = input;
            input_without_tailing_spaces.erase(std::find_if(input_without_tailing_spaces.rbegin(), input_without_tailing_spaces.rend(),
                                                            [](char c) { return !std::isspace(c); }).base(), input_without_tailing_spaces.end());
            if (input_without_tailing_spaces.back() == '?') {
                return "Calm down, I know what I'm doing!";
            }
            else {
                return "Whoa, chill out!";
            }
        }
        std::string input_without_tailing_spaces = input;
        input_without_tailing_spaces.erase(std::find_if(input_without_tailing_spaces.rbegin(), input_without_tailing_spaces.rend(),
                                                        [](char c) { return !std::isspace(c); }).base(), input_without_tailing_spaces.end());
        if (input_without_tailing_spaces.back() == '?') {
            return "Sure.";
        }
        return "Whatever.";

    }
}  // namespace bob
