#include "Graph.h"
#include <stdexcept>

void Graph::addWarehouse(const Warehouse& w) {
    warehouses[w.getId()] = w;
    if (adj_list.find(w.getId()) == adj_list.end()) {
        adj_list[w.getId()] = std::vector<Road>();
    }
}

void Graph::addRoad(int source, int dest, double distance, bool is_directed) {
    adj_list[source].emplace_back(source, dest, distance);
    if (!is_directed) {
        adj_list[dest].emplace_back(dest, source, distance);
    }
}

const Warehouse& Graph::getWarehouse(int id) const { return warehouses.at(id); }
const std::vector<Road>& Graph::getNeighbors(int id) const { return adj_list.at(id); }
const std::unordered_map<int, Warehouse>& Graph::getWarehouses() const { return warehouses; }

void Graph::closeRoad(int source, int dest) {
    for (auto& road : adj_list[source]) {
        if (road.getDestination() == dest) road.markClosed();
    }
}

void Graph::openRoad(int source, int dest) {
    for (auto& road : adj_list[source]) {
        if (road.getDestination() == dest) road.markOpen();
    }
}
