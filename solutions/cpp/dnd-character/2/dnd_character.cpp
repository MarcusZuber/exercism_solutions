#include <cmath>
#include <vector>
#include <algorithm>
#include "dnd_character.h"

namespace dnd_character {

    int modifier(int score) {
        return static_cast<int>(std::floor((static_cast<float>(score) - 10.f) / 2));
    }

    int sum_of_max_3_of_4_d6() {
        std::vector<int> rolls(4);
        for (int i = 0; i < 4; ++i)
            rolls[i] = 1 + rand() % 6;

        std::sort(rolls.begin(), rolls.end());
        return rolls[1] + rolls[2] + rolls[3];
    }

    int ability() {
        return sum_of_max_3_of_4_d6();
    }

    Character::Character() {
        strength = sum_of_max_3_of_4_d6();
        dexterity = sum_of_max_3_of_4_d6();
        constitution = sum_of_max_3_of_4_d6();
        intelligence = sum_of_max_3_of_4_d6();
        wisdom = ability();
        charisma = ability();
        hitpoints = 10 + modifier(constitution);

    }
}  // namespace dnd_character
