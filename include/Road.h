#ifndef ROAD_H
#define ROAD_H

class Road {
private:
    int source_id;
    int destination_id;
    double distance;
    bool is_closed;

public:
    Road(int source_id, int destination_id, double distance);

    int getSource() const;
    int getDestination() const;
    double getDistance() const;
    bool isClosed() const;

    void markClosed();
    void markOpen();
};

#endif // ROAD_H
