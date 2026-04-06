#include "doctor_data.h"

namespace heaven{
Vessel::Vessel(std::string name, int generation, star_map::System current_system)
    : name{std::move(name)}, generation{generation}, current_system{current_system},
        busters{0}{
    
}
    
    Vessel Vessel::replicate(std::string new_name) const{
        return {std::move(new_name), generation+1, current_system};
    }
    
    void Vessel::make_buster(){
        busters++;
    }
    
    
    bool Vessel::shoot_buster(){
        busters--;
        if (busters < 0){
            busters = 0;
            return false;
        }
        return true;
    }
    
    bool in_the_same_system(const Vessel & a, const Vessel & b){
        return a.current_system == b.current_system;
    }
    
    std::string get_older_bob(const Vessel & a, const Vessel & b){
        if (a.generation < b.generation)
            return a.name;
        else
            return b.name;
    }
}