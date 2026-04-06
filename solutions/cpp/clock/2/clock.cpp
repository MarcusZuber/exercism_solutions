#include <sstream>
#include <iomanip>
#include "clock.h"


namespace date_independent {
    clock clock::at(int hours, int minutes) {
        return {hours, minutes};
    }

    clock clock::plus(int delta_minutes) const {
        return {0, delta_minutes + minutes};
    }

    bool clock::operator==(clock c) const {
         return get_minutes() == c.get_minutes() && get_hours() == c.get_hours();
    }

    clock::operator std::string() const {
        std::stringstream ss;
        ss << std::setfill('0') << std::setw(2) << get_hours() << ':' << std::setw(2) << get_minutes();
        return ss.str();

    }

    unsigned int clock::get_minutes() const {
        int day_minutes = (minutes % MINUTES_PER_DAY + MINUTES_PER_DAY) % MINUTES_PER_DAY;
        return day_minutes % MINUTES_PER_HOUR;
    }

    unsigned int clock::get_hours() const {
        int day_minutes = (minutes % MINUTES_PER_DAY + MINUTES_PER_DAY) % MINUTES_PER_DAY;
        return day_minutes / MINUTES_PER_HOUR;
    }
}  // namespace date_independent
