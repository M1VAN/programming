#include <cstdint>
#include <iostream>
#include <print>

void PrintPrimeDivisors(int32_t n, int32_t divisor) {
    if (n <= 1) {
        return;
    }
    if (divisor > n / divisor) {
        std::print("{} ", n);
        return;
    }
    if (n % divisor == 0) {
        std::print("{} ", divisor);
        PrintPrimeDivisors(n / divisor, divisor);
    } else {
        PrintPrimeDivisors(n, divisor + 1);
    }
}

int main() {
    int32_t n = 0;
    std::print("Введите n (> 1): ");
    std::cin >> n;

    PrintPrimeDivisors(n, 2);
    std::println("");

    return 0;
}
