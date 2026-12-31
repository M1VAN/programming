#include <array>
#include <cstddef>
#include <print>
#include <span>
#include <string_view>
#include <utility>

void SelectionSortPhones(std::span<std::string_view> phones) {
    const size_t n = phones.size();
    for (size_t i = 0; i + 1 < n; ++i) {
        size_t minIdx = i;
        for (size_t j = i + 1; j < n; ++j) {
            if (phones[j] < phones[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            std::swap(phones[i], phones[minIdx]);
        }
    }
}

void PrintPhones(std::string_view label, std::span<const std::string_view> phones) {
    std::println("{}:", label);
    for (const std::string_view phone : phones) {
        std::println("  {}", phone);
    }
}

int main() {
    std::array<std::string_view, 7> phones = {
        "23-45-67",
        "12-34-56",
        "98-76-54",
        "23-12-99",
        "05-11-22",
        "45-67-89",
        "12-34-10"
    };

    PrintPhones("Исходный список телефонов", phones);
    SelectionSortPhones(phones);
    PrintPhones("Отсортировано по возрастанию", phones);

    return 0;
}
