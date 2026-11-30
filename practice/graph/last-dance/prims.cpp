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

    // prepare the adj matrix
    void addEdge(vector<vector<int>> &edges) {
        for(int i=0; i<edges.size(); i++) {
            vector<int> edge = edges[i];
            int src = edge[0];
            int desc = edge[1];
            int wei = edge[2];

            // that's directed graph
            adj[src].push_back({desc, wei});
        }
    }

    int primsMST(vector<vector<pair<int,int>>> adj) {
        int min_cost;
        vector<bool> mst_set(V, false);
        priority_queue<pair<int,int>, 
        vector<pair<int,int>>, 
        greater<pair<int,int>>> pq;
        // {distance(wei), des}
        pq.push({0,0});

        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();
            int wei = p.first;
            int node = p.second;


            if(mst_set[node]) {
                continue;
            }
            mst_set[node] = true;
            min_cost += wei;
            // explore the nei
            for(int i=0; i<adj[node].size(); i++) {
                int vertex = adj[node][i].first;
                int weight = adj[node][i].second;

                if(!mst_set[vertex]) {
                    pq.push({weight, vertex});
                }
            }
        }
    return min_cost;
        

    }
};

int main() {
    int V = 6;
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
    graph.addEdge(edges);
    int min_cost = graph.primsMST(graph.adj);
    cout << "minimum cost: " << min_cost << endl;

    return 0;   
}