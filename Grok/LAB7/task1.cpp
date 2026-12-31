#include <array>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <limits>
#include <print>

constexpr size_t k_MaxVertices = 100;
constexpr int32_t k_Inf = std::numeric_limits<int32_t>::max();

int32_t Dijkstra(
    const std::array<std::array<int32_t, k_MaxVertices>, k_MaxVertices>& matrix,
    size_t n,
    size_t start,
    size_t goal) {
    std::array<int32_t, k_MaxVertices> dist{};
    std::array<bool, k_MaxVertices> used{};
    dist.fill(k_Inf);
    dist[start] = 0;

    for (size_t iter = 0; iter < n; ++iter) {
        size_t v = n;
        for (size_t i = 0; i < n; ++i) {
            if (!used[i] && (v == n || dist[i] < dist[v])) {
                v = i;
            }
        }

        if (v == n || dist[v] == k_Inf) {
            break;
        }

        used[v] = true;

        for (size_t to = 0; to < n; ++to) {
            const int32_t w = matrix[v][to];
            if (w >= 0 && dist[v] + w < dist[to]) {
                dist[to] = dist[v] + w;
            }
        }
    }

    return dist[goal] == k_Inf ? -1 : dist[goal];
}

int main() {
    size_t n = 0;
    size_t s = 0;
    size_t f = 0;
    std::cin >> n >> s >> f;

    std::array<std::array<int32_t, k_MaxVertices>, k_MaxVertices> matrix{};
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            std::cin >> matrix[i][j];
        }
    }

    std::println("{}", Dijkstra(matrix, n, s - 1, f - 1));

    return 0;
}
