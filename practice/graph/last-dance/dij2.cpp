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

    vector<int> dij(int src) {
        vector<int> dist(V, INT_MAX);

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        dist[src] = 0;
        // {distance, src}
        pq.push({0,src});
        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();

            // current wei 
            int wei = p.first;
            // current node
            int node = p.second;


            if(wei > dist[node]) {
                continue;
            }

            // explore the nei
            for(int i=0; i<adj[node].size(); i++) {
                // nei vertex and wei
                int vertex = adj[node][i].first;
                int weight = adj[node][i].second;

                // relax the wei 
                if(dist[node] + weight < dist[vertex]) {
                    dist[vertex] = dist[node] + weight;

                    pq.push({dist[vertex], vertex});
                }
            }
        }
    return dist;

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
    vector<int> ans = graph.dij(src);

    for(int i=0; i<ans.size(); i++) {
        cout << ans[i] << " ";
    }
    return 0;
}   