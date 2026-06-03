#include "../header/Logger.h"
#include <iostream>

void Logger::log(Level level, const std::string& file, int line, const std::string& message) {
    std::string levelStr;
    switch (level) {
        case Level::INFO:  levelStr = "[INFO]"; break;
        case Level::WARN:  levelStr = "[WARN]"; break;
        case Level::ERROR: levelStr = "[ERROR]"; break;
    }

    std::cout << levelStr << " [" << file << ":" << line << "] " << message << std::endl;
}
