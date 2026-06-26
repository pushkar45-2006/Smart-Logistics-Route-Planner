#ifndef DSU_H
#define DSU_H

#include <unordered_map>

class DSU {
private:
    std::unordered_map<int, int> parent;
    std::unordered_map<int, int> rank;

public:
    void makeSet(int v);
    int findSet(int v);
    bool unionSets(int a, int b);
};

#endif // DSU_H
