#include<iostream>
#include<vector>
#include<list>
using namespace std;

class Graph {
public:
    int V;
    list<int> *l;
    vector<vector<int>> adj;

    Graph(int V) {
        this->V = V;
        l = new list<int>[V]; 
    }

    void addEdge(int src, int desc) {
        l[src].push_back(desc);
        l[desc].push_back(src);
    }

    // adj matrix representation
    vector<vector<int>> representMatrix(int V, vector<vector<int>> edges) {
        vector<vector<int>> adj(V);
        for(int i=0; i<edges.size(); i++) {
            vector<int> edge = edges[i];

            int src = edge[0];
            int desc = edge[1];

            adj[src].push_back(desc);
            adj[desc].push_back(src);
        }
        return adj;
    }
    void funcdfs(vector<vector<int>> &adj, vector<bool> &visited, int node, vector<int> &res) {
        res.push_back(node);
        visited[node] = true;

        for(int i=0; i<adj[node].size(); i++) {
            int nei = adj[node][i];

            if(!visited[nei]) {
                funcdfs(adj, visited, nei, res);
            }

        }
        return;
    }
    vector<int> dfs(vector<vector<int>> &adj) {
        vector<bool> visited(adj.size());
        vector<int> res; 
        funcdfs(adj, visited, 0, res);
        return res;
    }


    
    void displayList() {
        cout << "Adjacency List:" << endl;

        for(int i = 0; i < V; i++) {
            cout << "Vertex " << i << ": ";

             for(int nei : l[i]) {
                cout << nei << " -> ";
            }

        cout << "NULL" << endl;
        }
}

};

int main() {
    Graph graph(3);
    vector<vector<int>> adj = {{2, 3, 1},{0},{0,4},{0},{2}};
   
    vector<int> res =  graph.dfs(adj);
    cout << "DFS Traversal: " << endl;
    for(int i=0; i<res.size(); i++) {
        cout << res[i] << " ";
    }
    return 0;
}