//The solution is implemented in C++

//1) Original version but in C++ language
class ReportGeneratorOriginal
{
public:
    void GeneratePdfReport()
    {
        // Генерация PDF отчета
    }

    void GenerateExcelReport()
    {
        // Генерация Excel отчета
    }

    void GenerateHtmlReport()
    {
        // Генерация HTML отчета
    }
};

//Solution to the problem according to the YAGNI principle (functionality should be added only when necessary)

//For example, if the requirements only require a PDF
class ReportGenerator
{
public:
    void GeneratePdfReport()
    {
        // Генерация PDF отчета
    }
};

