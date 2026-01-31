//The solution is implemented in C++

//1) Original version but in C++ language


#include <string>

class FileReaderOriginal
{
public:
    std::string ReadFile(const std::string& filePath, bool useBuffer = true, int bufferSize = 1024)
    {
        // Логика чтения файла с возможностью использования буфера

        if (useBuffer)
        {
            // Чтение с буфером
        }
        else
        {
            // Чтение без буфера
        }

        return "file content";
    }
};

//2)answer to the task

#include <string>

class FileReader
{
public:
    std::string ReadFile(const std::string& filePath)
    {
        // Логика чтения файла

        return "file content";
    }
};
