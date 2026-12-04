#include <iostream>
#include <clocale>

int main() {
    setlocale(LC_ALL, "Russian");

    int x = 21;
    int* ptr = &x;

    std::cout << "Адрес в ptr: " << ptr << ", значение *ptr: " << *ptr << "\n";

    *ptr = 25;
    std::cout << "После *ptr = 25, переменная x = " << x << "\n";

    const int size = 5;
    int arr[size] = {4, 5, 4, 5, 4};
    int* arrPtr = arr;

    std::cout << "Элементы массива: ";
    for (int i = 0; i < size; ++i) {
        std::cout << *(arrPtr + i) << (i < size - 1 ? " " : "");
    }
    std::cout << "\n";

    int num = 5;
    int* const constPtr = &num;

    // 10. Попытка сменить адрес даст ошибку компилятора:
    // error: assignment of read-only variable 'constPtr'
    // constPtr = &x;

    *constPtr = 99;
    std::cout << "После *constPtr = 99, переменная num = " << num << '\n';

    return 0;
}
