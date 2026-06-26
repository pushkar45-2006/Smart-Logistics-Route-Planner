#include "Warehouse.h"

Warehouse::Warehouse(int id, const std::string& name, double x, double y)
    : id(id), name(name), x_coordinate(x), y_coordinate(y) {}

int Warehouse::getId() const { return id; }
const std::string& Warehouse::getName() const { return name; }
double Warehouse::getX() const { return x_coordinate; }
double Warehouse::getY() const { return y_coordinate; }
bool Warehouse::operator==(const Warehouse& other) const { return id == other.id; }
