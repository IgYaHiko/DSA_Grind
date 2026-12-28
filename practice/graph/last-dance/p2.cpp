#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Graph {
public:
    int V;
    vector<vector<pair<int,int>>> adj;

    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }


    void addEgdes(vector<vector<int>> &edges) {
        for(int i=0; i<edges.size(); i++) {
            vector<int> edge = edges[i];

            int src = edge[0];
            int desc = edge[1];
            int wt = edge[2];
            

            // undirected graph
            adj[src].push_back({desc, wt});

            
        }
    }

   

    
};

int main() {
    int V = 7;
    Graph graph(V);
    vector<vector<int>> edges = {
    {0, 1, 4},
    {0, 2, 2},
    {2, 1, 1},
    {1, 3, 5},
    {2, 3, 9},
    {3, 4, 2},
    {4, 5, 3},
    {5, 6, 2},
    {1, 6, 15}
    };
    int src = 0;
    graph.addEgdes(edges);
   
    
    return 0;
}   