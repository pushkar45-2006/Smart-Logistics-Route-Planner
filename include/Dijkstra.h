#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include "Graph.h"
#include <vector>

struct RouteResult {
    double total_distance;
    std::vector<int> path;
};

class Dijkstra {
public:
    static RouteResult findShortestPath(const Graph& graph, int start_id, int end_id);
};

#endif // DIJKSTRA_H
