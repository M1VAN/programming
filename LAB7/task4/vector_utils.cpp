#include "vector_utils.h"
#include <iostream>

void printVector(const std::vector<float>& vec)
{
    for (std::size_t i = 0; i < vec.size(); ++i)
    {
        std::cout << vec[i] << (i + 1 < vec.size() ? " " : "");
    }
    std::cout << '\n';
}
