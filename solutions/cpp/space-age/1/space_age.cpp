#include "space_age.h"

namespace space_age {

space_age::space_age(long seconds) : ageInSeconds(seconds){}

    long space_age::seconds() const{
        return ageInSeconds;
    }
    double space_age::on_mercury() const{
        return ageInSeconds / seconds_per_years_on_planet.at("mercury");
    }
    double space_age::on_venus() const{
        return ageInSeconds / seconds_per_years_on_planet.at("venus");
    }
    double space_age::on_earth() const{
        return ageInSeconds / seconds_per_years_on_planet.at("earth");

    }
    double space_age::on_mars() const{
        return ageInSeconds / seconds_per_years_on_planet.at("mars");

    }
    double space_age::on_jupiter() const{
        return ageInSeconds / seconds_per_years_on_planet.at("jupiter");

    }
    double space_age::on_saturn() const{
        return ageInSeconds / seconds_per_years_on_planet.at("saturn");

    }
    double space_age::on_uranus() const{
        return ageInSeconds / seconds_per_years_on_planet.at("uranus");

    }
    double space_age::on_neptune() const{
        return ageInSeconds / seconds_per_years_on_planet.at("neptune");

    }

}  // namespace space_age
