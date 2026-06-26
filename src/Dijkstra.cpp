#include "Dijkstra.h"
#include <queue>
#include <unordered_map>
#include <limits>
#include <algorithm>

RouteResult Dijkstra::findShortestPath(const Graph& graph, int start_id, int end_id) {
    std::unordered_map<int, double> dist;
    std::unordered_map<int, int> parent;
    for (const auto& pair : graph.getWarehouses()) {
        dist[pair.first] = std::numeric_limits<double>::infinity();
    }
    
    dist[start_id] = 0.0;
    using pdi = std::pair<double, int>;
    std::priority_queue<pdi, std::vector<pdi>, std::greater<pdi>> pq;
    pq.push({0.0, start_id});
    
    while (!pq.empty()) {
        double d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        
        if (u == end_id) break;
        if (d > dist[u]) continue;
        
        for (const auto& road : graph.getNeighbors(u)) {
            if (road.isClosed()) continue;
            
            int v = road.getDestination();
            double weight = road.getDistance();
            
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }
    
    RouteResult res;
    res.total_distance = dist[end_id];
    
    if (dist[end_id] != std::numeric_limits<double>::infinity()) {
        int curr = end_id;
        while (curr != start_id) {
            res.path.push_back(curr);
            curr = parent[curr];
        }
        res.path.push_back(start_id);
        std::reverse(res.path.begin(), res.path.end());
    }
    return res;
}
