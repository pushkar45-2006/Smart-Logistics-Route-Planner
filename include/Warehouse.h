#ifndef WAREHOUSE_H
#define WAREHOUSE_H

#include <string>

class Warehouse {
private:
    int id;
    std::string name;
    double x_coordinate;
    double y_coordinate;

public:
    Warehouse() : id(-1), name(""), x_coordinate(0), y_coordinate(0) {}
    Warehouse(int id, const std::string& name, double x = 0.0, double y = 0.0);

    int getId() const;
    const std::string& getName() const;
    double getX() const;
    double getY() const;

    bool operator==(const Warehouse& other) const;
};

#endif // WAREHOUSE_H
