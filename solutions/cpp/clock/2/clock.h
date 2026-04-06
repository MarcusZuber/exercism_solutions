#if !defined(CLOCK_H)
#define CLOCK_H

#include <string>

namespace date_independent {
    constexpr int MINUTES_PER_HOUR = 60;
    constexpr int HOURS_PER_DAY = 24;
    constexpr int MINUTES_PER_DAY = HOURS_PER_DAY * MINUTES_PER_HOUR;

    class clock {
    public:
        clock(int hours, int minutes) : minutes{minutes + hours * 60} {}

        /**
         * @brief Creates a clock with the given hours and minutes.
         *
         * @param hours
         * @param minutes
         * @return
         */
        static clock at(int hours, int minutes);

        /**
         * @brief Returns the clock as a string in the format "hh:mm".
         *
         * @return
         */
        explicit operator std::string() const;

        /**
         * @brief Adds the given number of minutes to the clock.
         *
         * @param delta_minutes
         * @return
         */
        [[nodiscard]] clock plus(int delta_minutes) const;

        /**
         * @brief Compares two clocks for equality in time.
         *
         * @param c
         * @return
         */
        bool operator==(clock c) const;

        /**
         * @brief Compares two clocks for inequality in time.
         *
         * @param c
         * @return
         */
        bool operator!=(clock c) const { return !(*this == c); }

    private:
        /**
         * @brief Returns the minutes of the clock. This value ranges from 0 to 59.
         *
         * @return
         */
        [[nodiscard]] unsigned int get_minutes() const;

        /**
         * @brief Returns the hours of the clock. This value ranges from 0 to 23.
         *
         * @return
         */
        [[nodiscard]] unsigned int get_hours() const;


        /**
         * @brief The minutes of the clock.
         *
         */
        int minutes;
    };


}  // namespace date_independent

#endif // CLOCK_H