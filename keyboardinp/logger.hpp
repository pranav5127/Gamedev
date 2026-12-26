#pragma once

class Logger {
public:
  enum LogLevel: unsigned char {
    Error, Warning, Info
  };

private:
    int m_logLevel = Info;
    
public:
  void setLogLevel(Logger::LogLevel);
  void logInfo(const char *msg);
  void logWarning(const char *msg);
  void logError(const char *msg);
};
