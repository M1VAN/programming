#include "settings.h"
#include <iostream>

std::map<std::string, std::string> Settings::data;

void Settings::Add(const std::string& key, const std::string& value)
{
    data[key] = value;
}

std::string Settings::Get(const std::string& key)
{
    auto it = data.find(key);
    if (it != data.end())
    {
        return it->second;
    }
    return "Ключ не найден";
}

void Settings::Print()
{
    std::cout << "Настройки:\n";
    for (const auto& [key, value] : data)
    {
        std::cout << "  " << key << " = " << value << '\n';
    }
}
