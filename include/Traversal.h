#ifndef TRAVERSAL_H
#define TRAVERSAL_H

#include "Graph.h"
#include <vector>

class Traversal {
public:
    static std::vector<int> BFS(const Graph& graph, int start_id);
    static std::vector<int> DFS(const Graph& graph, int start_id);
};

#endif // TRAVERSAL_H
