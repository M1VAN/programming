#include <array>
#include <cstddef>
#include <cstdint>
#include <print>
#include <random>
#include <span>
#include <string_view>
#include <utility>

constexpr size_t k_ArraySize = 15;
constexpr int32_t k_MinValue = 2;
constexpr int32_t k_MaxValue = 103;

void SelectionSortAsc(std::span<int32_t> values) {
    const size_t n = values.size();
    for (size_t i = 0; i + 1 < n; ++i) {
        size_t minIdx = i;
        for (size_t j = i + 1; j < n; ++j) {
            if (values[j] < values[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            std::swap(values[i], values[minIdx]);
        }
    }
}

void PrintArray(std::string_view label, std::span<const int32_t> values) {
    std::print("{}: ", label);
    for (size_t i = 0; i < values.size(); ++i) {
        std::print("{}{}", values[i], i + 1 < values.size() ? " " : "");
    }
    std::println("");
}

int main() {
    std::array<int32_t, k_ArraySize> values{};

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int32_t> dist(k_MinValue, k_MaxValue);

    for (int32_t& v : values) {
        v = dist(gen);
    }

    PrintArray("Исходный массив", values);
    SelectionSortAsc(values);
    PrintArray("По возрастанию ", values);

    return 0;
}
