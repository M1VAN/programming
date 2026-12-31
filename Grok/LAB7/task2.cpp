#include <array>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <limits>
#include <print>

constexpr size_t k_MaxCities = 100;
constexpr int32_t k_Inf = std::numeric_limits<int32_t>::max();

int32_t MinFuelCost(
    const std::array<std::array<int32_t, k_MaxCities>, k_MaxCities>& adj,
    size_t n) {
    std::array<int32_t, k_MaxCities> dist{};
    std::array<bool, k_MaxCities> used{};
    dist.fill(k_Inf);
    dist[0] = 0;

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
            const int32_t w = adj[v][to];
            if (w >= 0 && dist[v] + w < dist[to]) {
                dist[to] = dist[v] + w;
            }
        }
    }

    return dist[n - 1] == k_Inf ? -1 : dist[n - 1];
}

int main() {
    size_t n = 0;
    std::cin >> n;

    std::array<int32_t, k_MaxCities> cost{};
    for (size_t i = 0; i < n; ++i) {
        std::cin >> cost[i];
    }

    std::array<std::array<int32_t, k_MaxCities>, k_MaxCities> adj{};
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < n; ++j) {
            adj[i][j] = -1;
        }
    }

    size_t m = 0;
    std::cin >> m;
    for (size_t i = 0; i < m; ++i) {
        size_t u = 0;
        size_t v = 0;
        std::cin >> u >> v;
        adj[u - 1][v - 1] = cost[u - 1];
        adj[v - 1][u - 1] = cost[v - 1];
    }

    std::println("{}", MinFuelCost(adj, n));

    return 0;
}
