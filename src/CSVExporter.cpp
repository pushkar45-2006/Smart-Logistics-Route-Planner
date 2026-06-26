#include "CSVExporter.h"
#include <fstream>
#include <iostream>

void CSVExporter::exportRoute(const Graph& graph, const RouteResult& result, const std::string& filename) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error opening file for writing." << std::endl;
        return;
    }
    
    file << "WarehouseID,WarehouseName\n";
    for (int id : result.path) {
        file << id << "," << graph.getWarehouse(id).getName() << "\n";
    }
    file.close();
    std::cout << "Route exported successfully to " << filename << std::endl;
}
