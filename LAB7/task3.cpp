#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cmath>
#include <limits>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "Russian");

    // 1-3. Радиус, длина окружности и округление до 3 знаков после запятой
    constexpr double pi = 3.14159265358979323846;
    double radius;
    std::cout << "Введите радиус окружности: ";
    std::cin >> radius;

    // Очищаем оставшийся '\n' в буфере перед использованием std::getline
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    double circumference = 2.0 * pi * radius;
    std::cout << "Длина окружности: " << circumference << '\n';

    double rounded = std::round(circumference * 1000.0) / 1000.0;
    std::cout << "Округлённая (до 3 знаков): "
              << std::fixed << std::setprecision(3) << rounded << '\n';

    // 4-8. Работа с файлом в бесконечном цикле
    const std::string filename = "data.txt";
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
            // std::ios::trunc очищает файл при открытии
            std::ofstream out(filename, std::ios::trunc);
            std::cout << "Файл очищен.\n";
        }
        else
        {
            // std::ios::app дописывает в конец, не стирая содержимое
            std::ofstream out(filename, std::ios::app);
            out << line << '\n';
        }
    }

    return 0;
}
