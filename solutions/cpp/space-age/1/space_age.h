#if !defined(SPACE_AGE_H)
#define SPACE_AGE_H

#include <map>
#include <string>

namespace space_age {



    class space_age{
    public:
     space_age(long seconds);

    // Getter for the seconds
    long seconds() const;

    // Calculates the age in 'mercury years'
    double on_mercury() const;

    // Calculates the age in 'venus years'
    double on_venus() const;

    // Calculates the age in years
    double on_earth() const;

    // Calculates the age in 'mars years'
    double on_mars() const;

    // Calculates the age in 'jupiter years'
    double on_jupiter() const;

    // Calculates the age in 'saturn years'
    double on_saturn() const;

    // Calculates the age in 'uranus years'
    double on_uranus() const;

    // Calculates the age in 'neptune years'
    double on_neptune() const;

    private:
        const long ageInSeconds;

        /// Map that holds the number of seconds per local year
        const std::map<std::string, const double> seconds_per_years_on_planet = {
            { "mercury", 31557600 * 0.2408467},
            { "venus", 31557600 * 0.61519726},
            { "earth", 31557600 * 1.0},
            { "mars", 31557600 * 1.8808158},
            { "jupiter", 31557600 * 11.862615},
            { "saturn", 31557600 * 29.447498},
            { "uranus", 31557600 * 84.016846},
            { "neptune", 31557600 * 164.79132}
        };
    };
}  // namespace space_age

#endif // SPACE_AGE_H