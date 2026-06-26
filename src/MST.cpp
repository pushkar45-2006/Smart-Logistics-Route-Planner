#include "MST.h"
#include "DSU.h"
#include <algorithm>

std::vector<EdgeInfo> MST::Kruskal(const Graph& graph, double& total_cost) {
    std::vector<EdgeInfo> all_edges;
    DSU dsu;
    
    for (const auto& pair : graph.getWarehouses()) {
        dsu.makeSet(pair.first);
        for (const auto& road : graph.getNeighbors(pair.first)) {
            if (pair.first < road.getDestination() && !road.isClosed()) {
                all_edges.push_back({pair.first, road.getDestination(), road.getDistance()});
            }
        }
    }
    
    std::sort(all_edges.begin(), all_edges.end(), [](const EdgeInfo& a, const EdgeInfo& b) {
        return a.weight < b.weight;
    });
    
    std::vector<EdgeInfo> mst_edges;
    total_cost = 0;
    
    for (const auto& edge : all_edges) {
        if (dsu.unionSets(edge.source, edge.dest)) {
            total_cost += edge.weight;
            mst_edges.push_back(edge);
        }
    }
    
    return mst_edges;
}
