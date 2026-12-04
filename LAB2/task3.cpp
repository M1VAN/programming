#include <cstddef>
#include <iostream>
#include <clocale>
#include <array>

constexpr std::size_t rows = 2;
constexpr int columns = 3;

int ZeroOrSum(int n = 1) {
    if (n <= 0) {
        return 0;
    }

    int total = 0;
    for (int i = 1; i <= n; ++i) {
        total += i;
    }

    return total;
}

void SumAndProduct(int a, int b, int& sum, int& product) {
    sum = a + b;
    product = a * b;
}

int main() {
    setlocale(LC_ALL, "Russian");

    // Двумерный массив
    std::array<std::array<int, columns>, rows> twoDimensions =  {{
        {1, 2, 3},
        {4, 5, 6}
    }};

    int totalSum = 0;
    // Цикл по диапазону (сначала внешнему массиву, потом внутреннему)
    for (auto& row : twoDimensions) {
        for (int value : row) {
            totalSum += value;
        }
    }
    std::cout << "Сумма всех элементов двумерного массива: " << totalSum << std::endl;

    // Одномерный массив из трёх элементов
    std::array<int, columns> columnsSum = {0};
    for (auto& row : twoDimensions) {
        for (size_t j = 0; j < columns; ++j) {
            columnsSum[j] += row[j];
        }
    }

    // Вывод одномерного массива
    std::cout << "Суммы по столбцам: ";
    for (int j = 0; j < columns; ++j) {
        std::cout << columnsSum[j] << (j < columns - 1 ? " " : "");
    }
    std::cout << std::endl;

    float floatValue = 20.84f;
    float& firstReference = floatValue;
    float& secondReference = floatValue;

    firstReference = 2.0f;
    std::cout << "value = " << floatValue << ", firstReference = " << firstReference << ", secondReference = " << secondReference << std::endl;

    // Проверка первой функции
    std::cout << "ZeroOrSum() без параметров: " << ZeroOrSum() << std::endl;

    // Проверка второй функции
    int sum = 0;
    int product = 0;

    // Initial sum and product values
    std::cout << "sum = " << sum << std::endl;
    std::cout << "product = " << product << std::endl;

    SumAndProduct(9, 5, sum, product);
    std::cout << "sum после SumAndProduct(9, 5): " << sum << std::endl;
    std::cout << "product после SumAndProduct(9, 5): " << product << std::endl;

    int whateverVariable = 21;
    std::cout << "whateverVariable = " << whateverVariable << std::endl;

    for (int i = 0; i < 3; ++i) {
        std::cout << "whateverVariable 3 раза: " << whateverVariable << std::endl;
        int innerVariable = 42;
        std::cout << "innerVariable 3 раза: " << innerVariable << std::endl;
    }

    // Попытка вывести innerVar за пределами цикла вызывает ошибку компиляции:
    // error: 'innerVar' was not declared in this scope
    // std::cout << innerVar << std::endl;

    return 0;
}
