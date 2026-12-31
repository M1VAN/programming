#include <cstdint>
#include <iostream>
#include <print>

int32_t SumDigits(int32_t n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + SumDigits(n / 10);
}

int main() {
    int32_t n = 0;
    std::print("Введите N: ");
    std::cin >> n;

    std::println("Сумма цифр: {}", SumDigits(n));

    return 0;
}
