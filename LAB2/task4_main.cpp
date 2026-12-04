#include <iostream>
#include <clocale>
#include "task4.h"

// Макрос для суммы двух чисел
#define SUM(a, b) ((a) + (b))

using std::cout;
using std::endl;

int main()
{
    setlocale(LC_ALL, "Russian");

    Task4::PrintSumWithPrev(5);   // 5 + 0 = 5, prev становится 5
    Task4::PrintSumWithPrev(10);  // 10 + 5 = 15, prev становится 10
    Task4::PrintSumWithPrev(3);   // 3 + 10 = 13, prev становится 3
    Task4::PrintSumWithPrev(-4);  // -4 + 3 = -1, prev становится -4

    int x = 12, y = 8;
    cout << "Макрос SUM(" << x << ", " << y << ") = " << SUM(x, y) << endl;

    return 0;
}
