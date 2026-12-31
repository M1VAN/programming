#include "task2_utils.h"
#include <iostream>
#include <regex>

namespace Task2
{
    bool isValidName(const std::string& name)
    {
        std::regex nameRegex("^[A-Z][a-zA-Z]{1,31}$");
        return std::regex_match(name, nameRegex);
    }

    void printEmails(const std::string& text)
    {
        std::regex emailRegex(R"([a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,})");

        auto begin = std::sregex_iterator(text.begin(), text.end(), emailRegex);
        auto end = std::sregex_iterator();

        std::cout << "Найденные e-mail адреса:\n";
        for (auto it = begin; it != end; ++it)
        {
            std::cout << " - " << it->str() << '\n';
        }
    }
}
