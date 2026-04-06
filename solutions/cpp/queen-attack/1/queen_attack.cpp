#include "queen_attack.h"
#include <stdexcept>

namespace queen_attack {

    chess_board::chess_board(std::pair<int, int> white, std::pair<int, int> black): white_position(white), black_position(black){
        if (black == white)
            throw std::domain_error("Black and white can not be at same field."); 
        
        auto check_if_on_field = [](std::pair<int, int> & queen){return queen.first < 8 && queen.first >= 0 && queen.second < 8 && queen.second >= 0;};

        if( !(check_if_on_field(white) and check_if_on_field(black)))
            throw  std::domain_error("Queen positions must be between 0 and 7."); 
        }

    bool chess_board::can_attack() const{
        if (white_position.first == black_position.first)
            return true;
        if (white_position.second == black_position.second)
            return true;
        if ( abs(white_position.first - black_position.first) == abs(white_position.second - black_position.second))
            return true;
        return false;
    }

}  // namespace queen_attack
