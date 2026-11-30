#include<iostream>
#include<vector>
#include<queue>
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

    void addEdges(vector<vector<int>> &edges) {
        for(int i=0; i<edges.size(); i++) {
            vector<int> edge = edges[i];

            int src = edge[0];
            int desc = edge[1];
            int wt = edge[2];

            adj[src].push_back({desc, wt});
            adj[desc].push_back({src, wt});
        }
    }

    void displayGraph() {
        for(int i=0; i<V; i++) {
            cout << "Vertex: " << i << ": ";
            for(auto nei: adj[i]) {
                cout << "(" << nei.first << ", "
                     << nei.second << ") ";
            }

            cout << endl;
        }
    }
   
    int prims(int V, vector<vector<pair<int,int>>> &adj) {
        priority_queue<pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
        > pq;
        vector<bool> mst_set(V, false);
        int mst_cost = 0;

        pq.push({0,0});
        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();
            int wt = p.first;
            int node = p.second;

            if(mst_set[node]) {
                continue;
            }

            mst_set[node] = true;
            mst_cost += wt;

            // explore the nei
            for(int j=0; j<adj[node].size(); j++) {
                int vertex = adj[node][j].first;
                int w = adj[node][j].second;

                if(!mst_set[vertex]) {
                    pq.push({w, vertex});
                }
            }
        }
        return mst_cost;
    }


};

int main() {
    int V = 5;
    Graph graph(5);
    vector<vector<int>> edges = {
        {0, 1, 10},
        {0, 2, 5},
        {1, 3, 2},
        {2, 3, 7},
        {3, 4, 3}
    };

    graph.addEdges(edges);
    graph.displayGraph();


    // mst set 
    vector<bool> mst_set(V, false);
    int miniCost = graph.prims(V, graph.adj);
    cout << "Minimum spanning tree: " << miniCost;


    return 0;
}