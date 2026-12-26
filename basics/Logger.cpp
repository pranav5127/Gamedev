#include <iostream>


class Log {
public:
    enum Level {
        Error, Warning, Info
    };
    
private:
  Level m_logLevel = Info;

public:
    void SetLevel(Level) {
        m_logLevel = Error ;
    }

    void LogError(const char* msg) {
        if(m_logLevel >= Error) {
            std::cout << "[ERROR]: " << msg << std::endl;
        }
    }
 
    void LogWarn(const char* msg) {
        if(m_logLevel >= Warning) {
            std::cout << "[ERROR]: " << msg << std::endl;
        }
    }       
  
    void LogInfo(const char* msg) {
        if(m_logLevel >= Info) {
            std::cout << "[ERROR]: " << msg << std::endl;
        }
    }  
};

int main() {
    Log log;
    log.SetLevel(Log::Info);
    log.LogError("Failed to open file");
}
