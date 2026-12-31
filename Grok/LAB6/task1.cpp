#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <print>
#include <queue>
#include <span>
#include <string_view>
#include <vector>

constexpr size_t k_RoomCount = 11;
constexpr int32_t k_Invalid = -1;

enum Room : size_t {
    A = 0,
    B,
    C,
    D,
    E,
    F,
    G,
    H,
    I,
    J,
    S
};

constexpr std::array<std::string_view, k_RoomCount> k_RoomNames = {
    "A", "B", "C", "D", "E", "F", "G", "H", "I", "J", "S"
};

std::vector<size_t> FindShortestPathBfs(
    std::span<const std::vector<size_t>> graph,
    size_t start,
    size_t goal) {
    std::array<bool, k_RoomCount> visited{};
    std::array<int32_t, k_RoomCount> parent{};
    parent.fill(k_Invalid);

    std::queue<size_t> q;
    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        const size_t current = q.front();
        q.pop();

        if (current == goal) {
            break;
        }

        for (const size_t next : graph[current]) {
            if (!visited[next]) {
                visited[next] = true;
                parent[next] = static_cast<int32_t>(current);
                q.push(next);
            }
        }
    }

    std::vector<size_t> path;
    if (!visited[goal]) {
        return path;
    }

    for (int32_t v = static_cast<int32_t>(goal); v != k_Invalid; v = parent[static_cast<size_t>(v)]) {
        path.push_back(static_cast<size_t>(v));
    }
    std::ranges::reverse(path);
    return path;
}

int main() {
    std::array<std::vector<size_t>, k_RoomCount> graph{};
    graph[A] = {S};
    graph[B] = {C, D, S};
    graph[C] = {B, J};
    graph[D] = {B, G, S};
    graph[E] = {G, S};
    graph[F] = {H};
    graph[G] = {D, E, J};
    graph[H] = {F};
    graph[I] = {J};
    graph[J] = {C, G, I};
    graph[S] = {A, B, D, E};

    const std::vector<size_t> path = FindShortestPathBfs(graph, S, I);

    if (path.empty()) {
        std::println("Путь не найден");
        return 1;
    }

    std::println("Длина кратчайшего пути: {}", path.size() - 1);
    for (size_t i = 0; i < path.size(); ++i) {
        std::print("\"{}\"{}", k_RoomNames[path[i]], i + 1 < path.size() ? " -> " : "");
    }
    std::println("");

    return 0;
}
