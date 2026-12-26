#include "logger.hpp"
#include <iostream>

namespace {
constexpr const char *RESET = "\033[0m";
constexpr const char *GREEN = "\033[32m";
constexpr const char *YELLOW = "\033[33m";
constexpr const char *RED = "\033[1;31m";
} // namespace

void Logger::setLogLevel(Logger::LogLevel) { m_logLevel = Info; }

void Logger::logInfo(const char *msg) {
  if (m_logLevel >= Info) {
    std::cout << GREEN << "[INFO]:" << RESET << ' ' << msg << '\n';
  }
}

void Logger::logWarning(const char *msg) {
  if (m_logLevel >= Warning) {
    std::cout << YELLOW << "[WARNING]:" << RESET << ' ' << msg << '\n';
  }
}

void Logger::logError(const char *msg) {
  if (m_logLevel >= Error) {
    std::cerr << RED << "[ERROR]:" << RESET << ' ' << msg << '\n';
  }
}
