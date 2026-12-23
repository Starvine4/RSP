#include <vector>
#include <algorithm>

class graph
{
private:
    int currSize;
public:
    std::vector<std::vector<int>> adj;  // adj[u] = neighbour of u
    graph(int size);
    void addEdge(int u, int v);
};

graph::graph(int size)
{
    adj.resize(size);
    currSize = size;
}

void graph::addEdge(int u, int v){
    if (u >= currSize || v >= currSize)
    {
        currSize = std::max(u, v) + 1;
        adj.resize(currSize);
    }
    adj[u].push_back(v);
    adj[v].push_back(u);
}
