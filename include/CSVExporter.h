#ifndef CSVEXPORTER_H
#define CSVEXPORTER_H

#include "Graph.h"
#include "Dijkstra.h"
#include <string>

class CSVExporter {
public:
    static void exportRoute(const Graph& graph, const RouteResult& result, const std::string& filename);
};

#endif // CSVEXPORTER_H
