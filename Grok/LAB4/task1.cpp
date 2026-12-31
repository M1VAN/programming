#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <print>
#include <random>
#include <span>
#include <string_view>
#include <utility>

constexpr size_t k_ArraySize = 1000;
constexpr int32_t k_MinValue = -1000;
constexpr int32_t k_MaxValue = 1000;
constexpr size_t k_PreviewCount = 15;

void QuickSort(std::span<int32_t> values, ptrdiff_t left, ptrdiff_t right) {
    if (left >= right) {
        return;
    }

    const int32_t pivot = values[static_cast<size_t>(left + (right - left) / 2)];
    ptrdiff_t i = left;
    ptrdiff_t j = right;

    while (i <= j) {
        while (values[static_cast<size_t>(i)] < pivot) {
            ++i;
        }
        while (values[static_cast<size_t>(j)] > pivot) {
            --j;
        }
        if (i <= j) {
            std::swap(values[static_cast<size_t>(i)], values[static_cast<size_t>(j)]);
            ++i;
            --j;
        }
    }

    if (left < j) {
        QuickSort(values, left, j);
    }
    if (i < right) {
        QuickSort(values, i, right);
    }
}

void PrintPreview(std::string_view label, std::span<const int32_t> values) {
    std::print("{}: ", label);
    for (size_t i = 0; i < k_PreviewCount && i < values.size(); ++i) {
        std::print("{} ", values[i]);
    }
    std::print("... ");
    const size_t startTail = values.size() > k_PreviewCount ? values.size() - k_PreviewCount : 0;
    for (size_t i = startTail; i < values.size(); ++i) {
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

    PrintPreview("До сортировки   ", values);
    QuickSort(values, 0, static_cast<ptrdiff_t>(values.size()) - 1);
    PrintPreview("После сортировки", values);
    std::println("Отсортировано: {}", std::ranges::is_sorted(values));

    return 0;
}
