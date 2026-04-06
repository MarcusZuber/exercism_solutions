#pragma once

#include <map>
#include <string>
#include <array>

namespace kindergarten_garden {
    enum Plants {clover, grass, violets, radishes};




    std::array<Plants, 4> plants(std::string plant_order, std::string child_name);

    Plants char_to_plant(char plant_char);
}  // namespace kindergarten_garden
