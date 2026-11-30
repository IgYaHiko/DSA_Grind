#include<iostream>
#include<vector>
#include<queue>
#include<climits>
using namespace std;

class Graph {
public:
    int V;
    vector<vector<pair<int,int>>> adj;

    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }

    // directed graph
    void addEgde(vector<vector<int>> &edges) {
        for(int i=0; i<edges.size(); i++) {
            vector<int> edge = edges[i];

            int src = edge[0];
            int desc = edge[1];
            int wt = edge[2];

            adj[src].push_back({desc, wt});
            
        }
    }

    void displayGraph() {
        for(int i=0; i<V; i++) {
            cout << "Vertex: " << i << ": ";
            for(auto nei: adj[i]) {
                cout << "(" << nei.first << "," << nei.second  <<")";
            }
            cout << endl;
        }
    }

    /* vector<int> dijkstra(int src) {
        vector<int> dist(V, INT_MAX);

        priority_queue<pair<int,int>, 
        vector<pair<int,int>>,
        greater<pair<int,int>>> pq;
        dist[src] = 0;
        pq.push({0, src});
        
        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();
            int distWei = p.first;
            int node = p.second;

            if(distWei > dist[node]) {
                continue;
            }

            // explore nei;
            for(int i=0; i<adj[node].size(); i++) {
                int vertex = adj[node][i].first;
                int weight = adj[node][i].second;


                // relax part 
                if(dist[node] + weight < dist[vertex]) {
                    dist[vertex] = dist[node] + weight;
                    
                    pq.push({dist[vertex], vertex});
                }
            }

        }
    } */

    vector<int> dijkstra(int src) {
        vector<int> dist(V, INT_MAX);   
        priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
        > pq;

        dist[src] = 0;
        pq.push({0, src});

        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();
            int wei = p.first;
            int node = p.second;
            
            // Old distance in queue > Current shortest distance
            if(wei > dist[node]) {
                continue;
            }

            // explore the curent node's nei
            for(int i=0; i<adj[node].size(); i++) {
                int vertex = adj[node][i].first;
                int weight = adj[node][i].second;

                // now the relax part 
                if(dist[node] + weight < dist[vertex]) {
                    // then relax it 
                    dist[vertex] = dist[node] + weight;
                    pq.push({dist[vertex], vertex});
                }
            }
        }
    return dist;
    

    }

        
    
};
int main() {
    Graph graph(7);
    vector<vector<int>> edges = {
    {0, 1, 4},
    {0, 2, 2},
    {2, 1, 1},
    {1, 3, 5},
    {2, 3, 9},
    {3, 4, 2},
    {4, 5, 3}
};  
    graph.addEgde(edges);
    int src = 0;
    vector<int> ans = graph.dijkstra(src);

    cout << "from src: -> "<<  src << endl;
    for(int i = 0; i < ans.size(); i++) {
    if(ans[i] == INT_MAX) {
        cout << -1 << " ";
    }
    else {
        cout << ans[i] << " ";
    }
}
    return 0;

}