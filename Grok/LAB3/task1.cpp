#include <cstdint>
#include <iostream>
#include <print>

void PrintFromOneToN(int32_t n) {
    if (n <= 0) {
        return;
    }
    PrintFromOneToN(n - 1);
    std::print("{} ", n);
}

int main() {
    int32_t n = 0;
    std::print("Введите n: ");
    std::cin >> n;

    PrintFromOneToN(n);
    std::println("");

    return 0;
}
