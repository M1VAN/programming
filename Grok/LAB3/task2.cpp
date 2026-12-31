#include <cstdint>
#include <iostream>
#include <print>

void PrintRange(int32_t a, int32_t b) {
    std::print("{} ", a);
    if (a == b) {
        return;
    }
    PrintRange(a < b ? a + 1 : a - 1, b);
}

int main() {
    int32_t a = 0;
    int32_t b = 0;
    std::print("Введите A: ");
    std::cin >> a;
    std::print("Введите B: ");
    std::cin >> b;

    PrintRange(a, b);
    std::println("");

    return 0;
}
