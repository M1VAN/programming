#include <iostream>
#include <string>
#include <clocale>
#include "task2_utils.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    std::string name;
    std::cout << "Введите имя (латиницей, 2-32 буквы, с заглавной): ";
    std::getline(std::cin, name);

    if (Task2::isValidName(name))
    {
        std::cout << "Имя корректно!\n";
    }
    else
    {
        std::cout << "Имя некорректно!\n";
    }

    std::string text = "Свяжитесь с нами: support@example.com, отдел продаж: "
                       "sales.team@company.ru или админ admin_123@mail.org.";

    Task2::printEmails(text);

    return 0;
}
