#include <iostream>
#include <vector>
#include <clocale>
#include "vector_utils.h"
#include "settings.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    std::vector<float> numbers;
    numbers.push_back(1.1f);
    numbers.push_back(2.2f);
    numbers.push_back(3.3f);
    numbers.push_back(4.4f);
    numbers.push_back(5.5f);

    std::cout << "Исходный вектор: ";
    printVector(numbers);

    numbers.insert(numbers.begin() + 3, 99.5f);
    std::cout << "После insert:    ";
    printVector(numbers);

    numbers.pop_back();
    std::cout << "После pop_back:  ";
    printVector(numbers);

    /*
    Settings s;
    s.Add("resolution", "1920x1080");
    s.Add("fullscreen", "true");
    std::cout << "resolution: " << s.Get("resolution") << '\n';
    s.Print();
    */

    Settings::Add("resolution", "1920x1080");
    Settings::Add("fullscreen", "true");
    Settings::Add("language", "Russian");

    std::cout << "Get(\"resolution\"): " << Settings::Get("resolution") << '\n';
    std::cout << "Get(\"unknown\"):    " << Settings::Get("unknown") << '\n';
    Settings::Print();

    return 0;
}
