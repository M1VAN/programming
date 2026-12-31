#include "task1_utils.h"
#include <iostream>

namespace Task1
{
    void printSubstring2To4(const std::string& input)
    {
        if (input.size() >= 4)
        {
            std::cout << "Подстрока (2-4 символы): " << input.substr(1, 3) << '\n';
        }
        else
        {
            std::cout << "Строка слишком короткая (меньше 4 символов)\n";
        }
    }

    void findFirstA(const std::string& input)
    {
        std::size_t pos = input.find("a");
        if (pos != std::string::npos)
        {
            std::cout << "Индекс первого вхождения \"a\": " << pos << '\n';
        }
        else
        {
            std::cout << "Символа a не найдено\n";
        }
    }
}
