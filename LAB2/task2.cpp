#include <iostream>
#include <clocale>
#include <array>

int main() {
    setlocale(LC_ALL, "Russian");

    int positiveInt;
    while (true) {
        std::cout << "Введите целое положительное число: ";
        std::cin >> positiveInt;

        if (positiveInt > 0) {
            break;
        }
        std::cout << "Ошибка? число должно быть положительным!! Новая попытка" << std::endl;
        break;
    }

    int sum = 0;
    for (int i = 1; i <= positiveInt; ++i) {
        sum += i;
    }
    std::cout << "Сумма чисел от 1 до " << positiveInt << ": " << sum << std::endl;

    std::array<int, 10> simpleArray {1, 4, 5, 4, 1, 4, 5, 4, 1, 4};

    std::cout << "Каждый элемент массива: ";
    for (int i = 0; i < simpleArray.size(); ++i) {
        std::cout << simpleArray.at(i) << ' ';
    }
    std::cout << std::endl;

    std::cout << "Каждый чётный элемент массива: ";
    for (int i = 0; i < simpleArray.size(); ++i) {
        if (i % 2 == 0) {
            std::cout << simpleArray.at(i) << ' ';
        }
    }
    std::cout << std::endl;

    int oddSum = 0;
    for (int i = 0; i < simpleArray.size(); ++i) {
        if (i % 2 != 0) {
            oddSum += simpleArray.at(i);
        }
    }
    std::cout << "Сумма нечетных элементов: " << oddSum << std::endl;

    return 0;
}
