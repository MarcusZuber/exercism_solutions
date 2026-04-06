#ifndef DOCTOR_DATA_H
#define DOCTOR_DATA_H

#include <string>

namespace star_map{
enum System{
    Sol,
    BetaHydri,
    EpsilonEridani,
    AlphaCentauri,
    DeltaEridani,
Omicron2Eridani
};

}

namespace heaven{

    class Vessel{
        public:
        Vessel(std::string name, int generation, star_map::System current_system=star_map::System::Sol);
        Vessel() = delete;
        
        Vessel replicate(std::string new_name) const;
        void make_buster();
        bool shoot_buster();

        std::string name;
        int generation;
        star_map::System current_system;
        int busters;

    };
    bool in_the_same_system(const Vessel & a, const Vessel & b);
    std::string get_older_bob(const Vessel & a, const Vessel & b);


}

#endif //DOCTOR_DATA_H