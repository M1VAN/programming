#include "task3_utils.h"
#include <iostream>
#include <fstream>

namespace Task3
{
    double calcCircumference(double radius)
    {
        constexpr double pi = 3.14159265358979323846;
        return 2.0 * pi * radius;
    }

    void runFileLoop(const std::string& filename)
    {
        std::string line;
        while (true)
        {
            std::cout << "Введите строку (или read / erase / exit): ";
            std::getline(std::cin, line);

            if (line == "exit")
            {
                break;
            }
            else if (line == "read")
            {
                std::ifstream in(filename);
                if (!in.is_open())
                {
                    std::cout << "Файл пока не создан или не открывается.\n";
                    continue;
                }

                std::cout << "--- Содержимое файла ---\n";
                std::string fileLine;
                while (std::getline(in, fileLine))
                {
                    std::cout << fileLine << '\n';
                }
                std::cout << "------------------------\n";
            }
            else if (line == "erase")
            {
                std::ofstream out(filename, std::ios::trunc);
                std::cout << "Файл очищен.\n";
            }
            else
            {
                std::ofstream out(filename, std::ios::app);
                out << line << '\n';
            }
        }
    }
}
