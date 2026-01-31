//The solution is implemented in C++

//1) Original version, but in C++ language(without DRY)
#include <string>

class DatabaseServiceOriginal
{
public:
    void Connect()
    {
        std::string connectionString =
            "Server=myServer;Database=myDb;User Id=myUser;Password=myPass;";
        // Логика подключения к базе данных
    }
};

class LoggingServiceOriginal
{
public:
    void Log(const std::string& message)
    {
        std::string connectionString =
            "Server=myServer;Database=myDb;User Id=myUser;Password=myPass;";
        // Логика записи лога в базу данных
        (void)message;
    }
};

//2)answer to the task
#include <string>



struct AppConfig
{
    static const std::string& ConnectionString()
    {
        static const std::string cs =
            "Server=myServer;Database=myDb;User Id=myUser;Password=myPass;";
        return cs;
    }
};



class DatabaseService
{
public:
    void Connect()
    {
        std::string connectionString = AppConfig::ConnectionString();
        // Логика подключения к базе данных
    }
};

class LoggingService
{
public:
    void Log(const std::string& message)
    {
        std::string connectionString = AppConfig::ConnectionString();
        // Логика записи лога в базу данных
        (void)message;
    }
};
