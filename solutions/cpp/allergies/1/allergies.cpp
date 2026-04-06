#include "allergies.h"

#include <vector>

namespace allergies {
    allergy_test::allergy_test(unsigned int score): score(score){}


        std::unordered_set<std::string> allergy_test::get_allergies() const{
            std::unordered_set<std::string> allergies;
            std::vector<std::string> possible_allergies{"eggs", "peanuts", "shellfish", "strawberries", "tomatoes", "chocolate", "pollen", "cats"};
            for(unsigned int i = 0; i < possible_allergies.size(); ++i){
                if (score & 1<<i)
                    allergies.emplace(possible_allergies[i]);
            }
            return allergies;
        }
    bool allergy_test::is_allergic_to(std::string allergy) const{
        auto allergies = get_allergies();

        // If c++20 would be available I would use this:
        // return allergies.contains(allergy);

        return allergies.find(allergy) != allergies.end();
    }

}  // namespace allergies
