#include "hexadecimal.h"
#include <stdexcept>

#include <map>

namespace hexadecimal {
    std::map<char, unsigned int> hexLetters{{'0', 0}, {'1', 1}, {'2', 2}, {'3', 3}, {'4', 4},
                                            {'5', 5}, {'6', 6}, {'7', 7}, {'8', 8}, {'9', 9},
                                            {'a', 10}, {'b', 11}, {'c', 12}, {'d', 13}, {'e', 14}, {'f', 15}};

    int convert(const std::string & input){
        unsigned int num_digits = input.size();
        int value{0};
        
        for (unsigned int digit_index{0}; digit_index < num_digits; ++digit_index){
            unsigned int string_index = num_digits - digit_index - 1;
            try{
                unsigned int digit_value = hexLetters.at(input[string_index]);
                value += digit_value << (digit_index * 4);
            }
            catch (const std::out_of_range& e)
            {
                return 0;
            }
        }
        return value;
    }
}  // namespace hexadecimal
