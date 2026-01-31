//The solution is implemented in C++

//1) Original version but in C++ language
#include <iostream>

void ProcessNumbers(int* numbers, int size)
{
    if (numbers != nullptr)
    {
        if (size > 0)
        {
            for (int i = 0; i < size; ++i)
            {
                if (numbers[i] > 0)
                {
                    std::cout << numbers[i] << std::endl;
                }
            }
        }
    }
}



//2)answer to the task

#include <iostream>

void ProcessNumbers(int* numbers, int size)
{
    if (numbers == nullptr || size <= 0)
        return;

    for (int i = 0; i < size; ++i)
    {
        if (numbers[i] > 0)
        {
            std::cout << numbers[i] << std::endl;
        }
    }
}
