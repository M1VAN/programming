#include <array>
#include <cstddef>
#include <cstdint>
#include <print>
#include <random>
#include <span>
#include <string_view>
#include <utility>

constexpr size_t k_Rows = 8;
constexpr size_t k_Cols = 5;
constexpr int32_t k_MinValue = 5;
constexpr int32_t k_MaxValue = 61;

using Row = std::array<int32_t, k_Cols>;

void QuickSortByFirstCol(std::span<Row> rows, ptrdiff_t left, ptrdiff_t right) {
    if (left >= right) {
        return;
    }

    const int32_t pivot = rows[static_cast<size_t>(left + (right - left) / 2)][0];
    ptrdiff_t i = left;
    ptrdiff_t j = right;

    while (i <= j) {
        while (rows[static_cast<size_t>(i)][0] < pivot) {
            ++i;
        }
        while (rows[static_cast<size_t>(j)][0] > pivot) {
            --j;
        }
        if (i <= j) {
            std::swap(rows[static_cast<size_t>(i)], rows[static_cast<size_t>(j)]);
            ++i;
            --j;
        }
    }

    if (left < j) {
        QuickSortByFirstCol(rows, left, j);
    }
    if (i < right) {
        QuickSortByFirstCol(rows, i, right);
    }
}

void PrintMatrix(std::string_view label, std::span<const Row> rows) {
    std::println("{}:", label);
    for (const Row& row : rows) {
        for (size_t j = 0; j < row.size(); ++j) {
            std::print("{:2}{}", row[j], j + 1 < row.size() ? " " : "");
        }
        std::println("");
    }
}

int main() {
    std::array<Row, k_Rows> matrix{};

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int32_t> dist(k_MinValue, k_MaxValue);

    for (Row& row : matrix) {
        for (int32_t& cell : row) {
            cell = dist(gen);
        }
    }

    PrintMatrix("Исходная матрица", matrix);
    QuickSortByFirstCol(matrix, 0, static_cast<ptrdiff_t>(matrix.size()) - 1);
    PrintMatrix("После сортировки первого столбца", matrix);

    return 0;
}
