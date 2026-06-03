#ifndef LOGGER_H
#define LOGGER_H

#include <string>

class Logger {
public:
  enum class Level {
    INFO,
    WARN,
    ERROR
  };

  static void log(Level level, const std::string& file, int line, const std::string& message);

};

#define LOG_INFO(msg)  Logger::log(Logger::Level::INFO,  __FILE__, __LINE__, msg)
#define LOG_WARN(msg)  Logger::log(Logger::Level::WARN,  __FILE__, __LINE__, msg)
#define LOG_ERROR(msg) Logger::log(Logger::Level::ERROR, __FILE__, __LINE__, msg)

#endif // LOGGER_H
