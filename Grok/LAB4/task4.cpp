#include <array>
#include <cstdlib>
#include <cstring>
#include <print>
#include <span>
#include <string_view>

int CompareStudents(const void* lhs, const void* rhs) {
    const char* a = *static_cast<const char* const*>(lhs);
    const char* b = *static_cast<const char* const*>(rhs);
    return std::strcmp(a, b);
}

void PrintStudents(std::string_view label, std::span<const char* const> students) {
    std::println("{}:", label);
    for (const char* name : students) {
        std::println("  {}", name);
    }
}

int main() {
    std::array<const char*, 8> students = {
        "Соколов",
        "Алексеев",
        "Морозов",
        "Волков",
        "Иванов",
        "Петров",
        "Кузнецов",
        "Белов"
    };

    PrintStudents("Исходный список", students);
    std::qsort(students.data(), students.size(), sizeof(students[0]), CompareStudents);
    PrintStudents("По алфавиту", students);

    return 0;
}
