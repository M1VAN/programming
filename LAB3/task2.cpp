#include <iostream>
#include <clocale>
#include <iterator> // для std::begin и std::end

// 1. Сумма элементов массива по двум указателям [begin, end)
int sumArray(const int* begin, const int* end)
{
    int sum = 0;
    for (const int* ptr = begin; ptr != end; ++ptr)
    {
        sum += *ptr;
    }
    return sum;
}

// 3. Функции суммы и разности двух чисел
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

// Псевдоним для указателя на функцию вида int(int, int)
using MathOp = int (*)(int, int);

// 4-5. Функция, возвращающая указатель на add или subtract по символу '+' / '-'
MathOp getOperation(char op)
{
    if (op == '+')
    {
        return add;
    }
    if (op == '-')
    {
        return subtract;
    }
    return nullptr;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    // 2. Проверка sumArray
    int arr[] = {3, 7, 12, 5, 8};
    int total = sumArray(std::begin(arr), std::end(arr));
    std::cout << "Сумма элементов массива: " << total << '\n';

    // 6. Получение указателя на функцию и вызов через него
    MathOp opPtr = getOperation('+');
    if (opPtr != nullptr)
    {
        std::cout << "Результат '+' (15, 4): " << opPtr(15, 4) << '\n';
    }

    opPtr = getOperation('-');
    if (opPtr != nullptr)
    {
        std::cout << "Результат '-' (15, 4): " << opPtr(15, 4) << '\n';
    }

    // 7-8. Динамический указатель типа float, вывод и удаление через delete
    float* dynFloat = new float(3.14f);
    std::cout << "Значение *dynFloat = " << *dynFloat
              << " (адрес: " << dynFloat << ")\n";

    delete dynFloat;
    dynFloat = nullptr; // хорошая привычка, чтобы не оставался «висячий» указатель

    return 0;
}
