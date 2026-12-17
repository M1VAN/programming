#include <iostream>
#include <string>
#include <regex>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "Russian");

    // 1. Ввод имени
    std::string name;
    std::cout << "Введите имя (латиницей, 2-32 буквы, с заглавной): ";
    std::getline(std::cin, name);

    // 2. Регулярное выражение: 1 заглавная + от 1 до 31 любой буквы = от 2 до 32 символов
    std::regex nameRegex("^[A-Z][a-zA-Z]{1,31}$");
    if (std::regex_match(name, nameRegex))
    {
        std::cout << "Имя корректно!\n";
    }
    else
    {
        std::cout << "Имя некорректно!\n";
    }

    // 3. Произвольный текст с несколькими e-mail адресами
    std::string text = "Свяжитесь с нами: support@example.com, отдел продаж: "
                       "sales.team@company.ru или админ admin_123@mail.org.";

    // 4. Извлечение всех e-mail адресов через sregex_iterator
    std::regex emailRegex(R"([a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,})");

    auto begin = std::sregex_iterator(text.begin(), text.end(), emailRegex);
    auto end = std::sregex_iterator();

    std::cout << "Найденные e-mail адреса:\n";
    for (auto it = begin; it != end; ++it)
    {
        std::cout << " - " << it->str() << '\n';
    }

    return 0;
}
