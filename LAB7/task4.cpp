#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <clocale>

// 3. Функция вывода вектора в консоль
void printVector(const std::vector<float>& vec)
{
    for (std::size_t i = 0; i < vec.size(); ++i)
    {
        std::cout << vec[i] << (i + 1 < vec.size() ? " " : "");
    }
    std::cout << '\n';
}

// 9-12, 14. Класс Settings со статическим std::map и статическими методами
class Settings
{
private:
    static std::map<std::string, std::string> data;

public:
    static void Add(const std::string& key, const std::string& value)
    {
        data[key] = value;
    }

    static std::string Get(const std::string& key)
    {
        auto it = data.find(key);
        if (it != data.end())
        {
            return it->second;
        }
        return "Ключ не найден";
    }

    static void Print()
    {
        std::cout << "Настройки:\n";
        for (const auto& [key, value] : data)
        {
            std::cout << "  " << key << " = " << value << '\n';
        }
    }
};

// Определение статического поля вне класса
std::map<std::string, std::string> Settings::data;

int main()
{
    setlocale(LC_ALL, "Russian");

    // 1-2. Пустой вектор float и добавление 5 элементов
    std::vector<float> numbers;
    numbers.push_back(1.1f);
    numbers.push_back(2.2f);
    numbers.push_back(3.3f);
    numbers.push_back(4.4f);
    numbers.push_back(5.5f);

    // 4. Вывод исходного вектора
    std::cout << "Исходный вектор: ";
    printVector(numbers);

    // 5-6. Вставка между 3-м (индекс 2) и 4-м (индекс 3) элементами
    numbers.insert(numbers.begin() + 3, 99.5f);
    std::cout << "После insert:    ";
    printVector(numbers);

    // 7-8. Удаление последнего элемента
    numbers.pop_back();
    std::cout << "После pop_back:  ";
    printVector(numbers);

    // 13. Проверка через экземпляр класса (закомментировано по п. 15)
    /*
    Settings s;
    s.Add("resolution", "1920x1080");
    s.Add("fullscreen", "true");
    std::cout << "resolution: " << s.Get("resolution") << '\n';
    s.Print();
    */

    // 15. Проверка статических методов Settings без создания объекта
    Settings::Add("resolution", "1920x1080");
    Settings::Add("fullscreen", "true");
    Settings::Add("language", "Russian");

    std::cout << "Get(\"resolution\"): " << Settings::Get("resolution") << '\n';
    std::cout << "Get(\"unknown\"):    " << Settings::Get("unknown") << '\n';
    Settings::Print();

    return 0;
}
