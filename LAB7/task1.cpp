#include <iostream>
#include <string>
#include <clocale>
#include "task1_utils.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    std::string input;
    std::cout << "Введите строку: ";
    std::getline(std::cin, input);

    Task1::printSubstring2To4(input);
    Task1::findFirstA(input);

    return 0;
}
