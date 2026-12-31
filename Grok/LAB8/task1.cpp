#include <algorithm>
#include <cstdint>
#include <iostream>
#include <print>
#include <vector>

struct Lecture {
    int32_t start = 0;
    int32_t end = 0;
};

int main() {
    size_t n = 0;
    std::cin >> n;

    std::vector<Lecture> lectures(n);
    for (Lecture& lecture : lectures) {
        std::cin >> lecture.start >> lecture.end;
    }

    std::ranges::sort(lectures, [](const Lecture& a, const Lecture& b) {
        if (a.end != b.end) {
            return a.end < b.end;
        }
        return a.start < b.start;
    });

    int32_t count = 0;
    int32_t lastEnd = 0;
    for (const Lecture& lecture : lectures) {
        if (lecture.start >= lastEnd) {
            ++count;
            lastEnd = lecture.end;
        }
    }

    std::println("{}", count);

    return 0;
}
