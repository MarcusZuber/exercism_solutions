#if !defined(ROBOT_SIMULATOR_H)
#define ROBOT_SIMULATOR_H

#include <utility>
#include <string>

namespace robot_simulator {
    enum class Bearing {
        NORTH,
        EAST,
        SOUTH,
        WEST
    };

    class Robot {
    public:
        explicit Robot(std::pair<int, int> position = {0, 0}, Bearing bearing=Bearing::NORTH);

        [[nodiscard]] std::pair<int, int> get_position() const { return position; }
        [[nodiscard]] Bearing get_bearing() const { return bearing; }
        void turn_right();
        void turn_left();
        void advance();
        void execute_sequence(const std::string& sequence);

    private:
        std::pair<int, int> position;
        Bearing bearing;

    };
}  // namespace robot_simulator

#endif // ROBOT_SIMULATOR_H