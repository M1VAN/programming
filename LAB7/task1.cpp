#include <iostream>
#include <string>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "Russian");

    // 1. Ввод строки целиком (включая возможные пробелы)
    std::string input;
    std::cout << "Введите строку: ";
    std::getline(std::cin, input);

    // 2. Подстрока со 2-го по 4-й символ включительно (индексы 1, 2, 3 -> длина 3)
    if (input.size() >= 4)
    {
        std::cout << "Подстрока (2-4 символы): " << input.substr(1, 3) << '\n';
    }
    else
    {
        std::cout << "Строка слишком короткая (меньше 4 символов)\n";
    }

    // 3. Индекс первого вхождения "a"
    std::size_t pos = input.find("a");
    if (pos != std::string::npos)
    {
        std::cout << "Индекс первого вхождения \"a\": " << pos << '\n';
    }
    else
    {
        std::cout << "Символа a не найдено\n";
    }

    return 0;
}
