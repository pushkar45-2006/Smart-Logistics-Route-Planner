#include "Traversal.h"
#include <queue>
#include <stack>
#include <unordered_set>

std::vector<int> Traversal::BFS(const Graph& graph, int start_id) {
    std::vector<int> result;
    std::unordered_set<int> visited;
    std::queue<int> q;
    
    q.push(start_id);
    visited.insert(start_id);
    
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        result.push_back(u);
        
        for (const auto& road : graph.getNeighbors(u)) {
            if (road.isClosed()) continue;
            int v = road.getDestination();
            if (visited.find(v) == visited.end()) {
                visited.insert(v);
                q.push(v);
            }
        }
    }
    return result;
}

std::vector<int> Traversal::DFS(const Graph& graph, int start_id) {
    std::vector<int> result;
    std::unordered_set<int> visited;
    std::stack<int> s;
    
    s.push(start_id);
    
    while (!s.empty()) {
        int u = s.top();
        s.pop();
        
        if (visited.find(u) == visited.end()) {
            visited.insert(u);
            result.push_back(u);
            for (const auto& road : graph.getNeighbors(u)) {
                if (!road.isClosed()) {
                    s.push(road.getDestination());
                }
            }
        }
    }
    return result;
}
