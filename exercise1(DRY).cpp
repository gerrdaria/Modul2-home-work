//The solution is implemented in C++

//1) Original version, but in C++ language (without DRY)
#include <iostream>
#include <string>

class LoggerOriginal {
public:
    void LogError(const std::string& message) {
        std::cout << "ERROR: " << message << std::endl;
    }

    void LogWarning(const std::string& message) {
        std::cout << "WARNING: " << message << std::endl;
    }

    void LogInfo(const std::string& message) {
        std::cout << "INFO: " << message << std::endl;
    }
};
 //2)answer to the task

 class Logger {
private:
    void Log(const std::string& level, const std::string& message) {
        std::cout << level << ": " << message << std::endl;
    }

public:
    void LogError(const std::string& message) {
        Log("ERROR", message);
    }

    void LogWarning(const std::string& message) {
        Log("WARNING", message);
    }

    void LogInfo(const std::string& message) {
        Log("INFO", message);
    }
};