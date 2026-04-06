#include <string>

namespace log_line {
    std::string message(std::string line) {
        auto message_start = line.find("]: ") + 3;
        return line.substr(message_start);
    }

    std::string log_level(std::string line) {
        // return the log level
        auto message_start = line.find("]") - 1;
        return line.substr(1, message_start);
    }

    std::string reformat(std::string line) {
        // return the reformatted message
        return message(line) + " (" + log_level(line) + ')';
    }
}
