#include "kindergarten_garden.h"
#include <stdexcept>

namespace kindergarten_garden {
  
std::array<Plants, 4> plants(std::string plant_order, std::string child_name){
    int num_columns = plant_order.find('\n');

    std::map<std::string, int> children{
        {"Alice", 0},
        {"Bob", 1},
        {"Charlie", 2},
        {"David", 3},
        {"Eve", 4},
        {"Fred", 5},
        {"Ginny", 6}, 
        {"Harriet", 7},
        {"Ileana", 8},
        {"Joseph", 9},
        {"Kincaid", 10},
        {"Larry", 11}        
    };
    
    std::array<Plants, 4> plant_selection =         
            {char_to_plant(plant_order[children[child_name]*2]),                                                      char_to_plant(plant_order[children[child_name]*2+1]),
             char_to_plant(plant_order[children[child_name]*2+1+num_columns]),
             char_to_plant(plant_order[children[child_name]*2+2+num_columns])};
    
    return plant_selection;   
}

    
    

    Plants char_to_plant(char plant_char){
        switch(plant_char){
            case 'C':
            return Plants::clover;
            case 'G':
            return Plants::grass;
            case 'V':
            return Plants::violets;
            case 'R':
            return Plants::radishes;
            default:
                throw std::runtime_error("Unknown plant.");
        };
    }
}  // namespace kindergarten_garden
