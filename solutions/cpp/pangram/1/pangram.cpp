#include "pangram.h"

#include <set>

namespace pangram {
        bool is_pangram(const std::string & input){
            std::set<char> letters{};
            for (auto c: input){
                if (isalpha(c)){
                    letters.insert(tolower(c));
                    if (letters.size() == 26)
                        return true;
                }
            }
            return false;
        }

}  // namespace pangram
