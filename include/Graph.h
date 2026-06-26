#ifndef GRAPH_H
#define GRAPH_H

#include "Warehouse.h"
#include "Road.h"
#include <unordered_map>
#include <vector>

class Graph {
private:
    std::unordered_map<int, Warehouse> warehouses;
    std::unordered_map<int, std::vector<Road>> adj_list;

public:
    void addWarehouse(const Warehouse& w);
    void addRoad(int source, int dest, double distance, bool is_directed = false);
    
    const Warehouse& getWarehouse(int id) const;
    const std::vector<Road>& getNeighbors(int id) const;
    const std::unordered_map<int, Warehouse>& getWarehouses() const;
    
    void closeRoad(int source, int dest);
    void openRoad(int source, int dest);
};

#endif // GRAPH_H
