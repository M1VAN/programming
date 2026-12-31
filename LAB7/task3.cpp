#include <iostream>
#include <iomanip>
#include <limits>
#include <clocale>
#include "task3_utils.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    double radius;
    std::cout << "Введите радиус окружности: ";
    std::cin >> radius;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    double circumference = Task3::calcCircumference(radius);
    std::cout << "Длина окружности: " << circumference << '\n';

    std::cout << "Округлённая (до 3 знаков): "
              << std::fixed << std::setprecision(3) << circumference << '\n';

    Task3::runFileLoop("data.txt");

    return 0;
}
