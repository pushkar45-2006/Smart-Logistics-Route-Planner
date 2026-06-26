#include <iostream>
#include "Graph.h"
#include "Dijkstra.h"
#include "MST.h"
#include "CSVExporter.h"
#include "Benchmark.h"
#include "Traversal.h"

int main() {
    std::cout << "--- Smart Logistics Route Planner ---" << std::endl;
    
    Graph g;
    g.addWarehouse(Warehouse(1, "Nagpur_Central"));
    g.addWarehouse(Warehouse(2, "Mumbai_Hub"));
    g.addWarehouse(Warehouse(3, "Pune_Facility"));
    g.addWarehouse(Warehouse(4, "Delhi_Node"));
    
    g.addRoad(1, 2, 800.5);
    g.addRoad(1, 3, 700.0);
    g.addRoad(2, 3, 150.0);
    g.addRoad(3, 4, 1400.0);
    g.addRoad(2, 4, 1420.0);
    
    std::cout << "\n[1] Finding Shortest Path (Nagpur to Delhi)...\n";
    auto route = Dijkstra::findShortestPath(g, 1, 4);
    std::cout << "Distance: " << route.total_distance << " km\nPath: ";
    for(int id : route.path) std::cout << g.getWarehouse(id).getName() << " -> ";
    std::cout << "END\n";
    
    std::cout << "\n[2] Exporting to CSV...\n";
    CSVExporter::exportRoute(g, route, "route_export.csv");
    
    std::cout << "\n[3] Calculating MST (Kruskal's)...\n";
    double total_mst_cost;
    auto mst = MST::Kruskal(g, total_mst_cost);
    std::cout << "Minimum Spanning Tree Cost: " << total_mst_cost << " km\n";
    
    std::cout << "\n[4] Benchmarking Dijkstra...\n";
    double time_ms = Benchmark::measureExecutionTime([&](){
        Dijkstra::findShortestPath(g, 1, 4);
    });
    std::cout << "Dijkstra Execution Time: " << time_ms << " ms\n";

    std::cout << "\n--- Project Execution Completed Successfully ---" << std::endl;
    return 0;
}
