#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "Russian");

    int a, b;

    // 1. Получение двух чисел от пользователя
    std::cout << "Введите первое число: ";
    std::cin >> a;
    std::cout << "Введите второе число: ";
    std::cin >> b;

    float h = a + b;
    std::cout << h << std::endl;

    // 2. Вывод среднего арифметического
    float average = (a + b) / 2.0f;
    std::cout << "Среднее арифметическое: " << average << std::endl;

    // 3-4. Запрос знака операции и сохранение в переменную
    char sign;
    std::cout << "Введите знак операции (+, -, * или /): ";
    std::cin >> sign;

    // 6. Реализация с использованием оператора switch-case
    switch (sign)
    {
    case '+':
        std::cout << "Результат: " << a + b << std::endl;
        break;
    case '-':
        std::cout << "Результат: " << a - b << std::endl;
        break;
    case '*':
        std::cout << "Результат: " << a * b << std::endl;
        break;
    case '/':
        if (b != 0)
        {
            std::cout << "Результат: " << a / b << std::endl;
        }
        else
        {
            std::cout << "Ошибка: деление на ноль!" << std::endl;
        }
        break;
    default:
        std::cout << "Ошибка: неизвестная операция!" << std::endl;
        break;
    }

    return 0;
}
