#if !defined(QUEEN_ATTACK_H)
#define QUEEN_ATTACK_H

#include <utility>

namespace queen_attack {
    class chess_board{
public:

        chess_board(std::pair<int, int> white, std::pair<int, int> black);
        std::pair<int, int> white() const {return white_position;}
            std::pair<int, int> black() const {return black_position;}
        bool can_attack() const;
private:
std::pair<int, int> white_position;
std::pair<int, int> black_position;
    };

}  // namespace queen_attack

#endif // QUEEN_ATTACK_H