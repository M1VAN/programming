#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <fstream>
#include <print>
#include <unordered_set>
#include <vector>

int main() {
    std::ifstream in("input.txt");
    if (!in.is_open()) {
        std::println("Не удалось открыть input.txt");
        return 1;
    }

    std::unordered_set<int64_t> values;
    int64_t x = 0;

    while (in >> x) {
        if (x > 0) {
            values.insert(x);
        } else if (x < 0) {
            values.erase(-x);
        } else {
            break;
        }
    }

    std::vector<int64_t> sorted(values.begin(), values.end());
    std::ranges::sort(sorted);

    std::ofstream out("output.txt");
    if (!out.is_open()) {
        std::println("Не удалось открыть output.txt");
        return 1;
    }

    for (size_t i = 0; i < sorted.size(); ++i) {
        out << sorted[i] << (i + 1 < sorted.size() ? " " : "");
    }
    out << '\n';

    return 0;
}
