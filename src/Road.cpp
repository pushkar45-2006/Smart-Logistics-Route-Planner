#include "Road.h"

Road::Road(int source_id, int destination_id, double distance)
    : source_id(source_id), destination_id(destination_id), distance(distance), is_closed(false) {}

int Road::getSource() const { return source_id; }
int Road::getDestination() const { return destination_id; }
double Road::getDistance() const { return distance; }
bool Road::isClosed() const { return is_closed; }
void Road::markClosed() { is_closed = true; }
void Road::markOpen() { is_closed = false; }
