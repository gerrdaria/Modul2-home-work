//The solution is implemented in C++

//1) Original version but in C++ language
//C# catches DivideByZeroException.
//C++ doesn't have a direct equivalent; 
// a / b doesn't automatically throw an exception, so to create a more accurate analog to the C++ code, we throw the exception ourselves and then catch it.



#include <stdexcept>

int Divide(int a, int b)
{
    try
    {
        if (b == 0)
            throw std::runtime_error("DivideByZero");

        return a / b;
    }
    catch (const std::runtime_error&)
    {
        return 0;
    }
}


//2)answer to the task
//without unnecessary exceptions


 int Divide(int a, int b)
{
    if (b == 0)
        return 0;

    return a / b;
}
