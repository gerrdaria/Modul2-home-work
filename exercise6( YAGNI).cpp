//The solution is implemented in C++

//1) Original version but in C++ language



#include <string>

class User {
public:
    std::string Name;
    std::string Email;
    std::string Address;

    void SaveToDatabase() {
        // Код для сохранения пользователя в базу данных
    }

    void SendEmail() {
        // Код для отправки электронного письма пользователю
    }

    void PrintAddressLabel() {
        // Код для печати адресного ярлыка
    }
};

//2)answer to the task

#include <string>


class User
{
public:
    std::string Name;
    std::string Email;
    std::string Address;
};


class UserRepository
{
public:
    void SaveToDatabase(const User& user)
    {
        // Код для сохранения пользователя в базу данных
    }
};

class EmailService
{
public:
    void SendEmail(const User& user)
    {
        // Код для отправки электронного письма пользователю
    }
};

class LabelPrinter
{
public:
    void PrintAddressLabel(const User& user)
    {
        // Код для печати адресного ярлыка
    }
};
