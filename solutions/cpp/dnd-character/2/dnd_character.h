#pragma once

namespace dnd_character {
    int modifier(int score);

    [[maybe_unused]] int sum_of_max_3_of_4_d6();

    int ability();
    class Character {
    public:
        Character();

        int strength;
        int dexterity;
        int constitution;
        int intelligence;
        int wisdom;
        int charisma;
        int hitpoints;

    };
}  // namespace dnd_character
