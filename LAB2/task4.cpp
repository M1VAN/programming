#include "task4.h"
#include <iostream>

using namespace std;

namespace Task4 {
    void PrintSumWithPrev(int value)
    {
        static int prev = 0;
        cout << value << " + " << prev << " = " << (value + prev) << endl;
        prev = value;
    }
}
