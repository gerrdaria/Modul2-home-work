
//The solution is implemented in C++

//1) Original version but in C++ language

#include <iostream>
#include <vector>
#include <algorithm>

void PrintPositiveNumbers(int* numbers, int size)
{
    std::vector<int> positiveNumbers;

    for (int i = 0; i < size; ++i)
    {
        if (numbers[i] > 0)
        {
            positiveNumbers.push_back(numbers[i]);
        }
    }

    std::sort(positiveNumbers.begin(), positiveNumbers.end());

    for (int number : positiveNumbers)
    {
        std::cout << number << std::endl;
    }
}

//2)answer to the task

#include <iostream>
#include <vector>
#include <algorithm>

void PrintPositiveNumbers(int* numbers, int size)
{
    if (numbers == nullptr || size <= 0)
        return;

    std::vector<int> values(numbers, numbers + size);

    std::sort(values.begin(), values.end());

    for (int number : values)
    {
        if (number > 0)
        {
            std::cout << number << std::endl;
        }
    }
}
