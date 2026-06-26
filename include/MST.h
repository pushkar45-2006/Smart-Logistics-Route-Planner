#ifndef MST_H
#define MST_H

#include "Graph.h"
#include <vector>

struct EdgeInfo {
    int source;
    int dest;
    double weight;
};

class MST {
public:
    static std::vector<EdgeInfo> Kruskal(const Graph& graph, double& total_cost);
};

#endif // MST_H
