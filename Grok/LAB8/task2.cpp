#include <algorithm>
#include <cstdint>
#include <iostream>
#include <print>
#include <queue>
#include <vector>

struct Box {
    int64_t weight = 0;
    int64_t capacity = 0;
};

int main() {
    size_t n = 0;
    std::cin >> n;

    std::vector<Box> boxes(n);
    for (Box& box : boxes) {
        std::cin >> box.weight >> box.capacity;
    }

    std::ranges::sort(boxes, [](const Box& a, const Box& b) {
        return (a.weight + a.capacity) < (b.weight + b.capacity);
    });

    int64_t totalWeight = 0;
    std::priority_queue<int64_t> maxWeights;

    for (const Box& box : boxes) {
        if (totalWeight <= box.capacity) {
            totalWeight += box.weight;
            maxWeights.push(box.weight);
        } else if (!maxWeights.empty() && box.weight < maxWeights.top() &&
                   totalWeight - maxWeights.top() <= box.capacity) {
            totalWeight = totalWeight - maxWeights.top() + box.weight;
            maxWeights.pop();
            maxWeights.push(box.weight);
        }
    }

    std::println("{}", maxWeights.size());

    return 0;
}
