#include "robot_simulator.h"

#include <utility>

namespace robot_simulator {
    Robot::Robot(std::pair<int, int> position, Bearing bearing) : position{std::move(position)}, bearing{bearing} {}

    void Robot::turn_right() {
        switch (bearing) {
            case Bearing::NORTH:
                bearing = Bearing::EAST;
                break;
            case Bearing::EAST:
                bearing = Bearing::SOUTH;
                break;
            case Bearing::SOUTH:
                bearing = Bearing::WEST;
                break;
            case Bearing::WEST:
                bearing = Bearing::NORTH;
                break;
        }
    }

    void Robot::turn_left() {
        // 3 right turns is equivalent to 1 left turn
        turn_right();
        turn_right();
        turn_right();
    }

    void Robot::advance() {
        switch (bearing) {
            case Bearing::NORTH:
                position.second++;
                break;
            case Bearing::EAST:
                position.first++;
                break;
            case Bearing::SOUTH:
                position.second--;
                break;
            case Bearing::WEST:
                position.first--;
                break;
        }
    }

    void Robot::execute_sequence(const std::string &sequence) {
        for (const char &c : sequence) {
            switch (c) {
                case 'R':
                    turn_right();
                    break;
                case 'L':
                    turn_left();
                    break;
                case 'A':
                    advance();
                    break;
                default:
                    break;
            }
        }

    }


}  // namespace robot_simulator
