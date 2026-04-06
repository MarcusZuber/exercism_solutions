#if !defined(ALLERGIES_H)
#define ALLERGIES_H

#include <string>
#include <unordered_set>

namespace allergies {
    class allergy_test{
        public:
        allergy_test(unsigned int score);
        std::unordered_set<std::string> get_allergies() const;
        bool is_allergic_to(std::string allergy) const;
        private:
        unsigned int score;
    };
}  // namespace allergies

#endif // ALLERGIES_H