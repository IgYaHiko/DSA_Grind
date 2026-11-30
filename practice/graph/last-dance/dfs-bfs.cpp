#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Graph {
public:
    int V;
    vector<vector<int>> adj;

    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }
    void addEdge(vector<vector<int>> &edges) {
        for(int i=0; i<edges.size(); i++) {
            vector<int> edge = edges[i];
            int src = edge[0];
            int desc = edge[1];
            
            adj[src].push_back(desc);
            adj[desc].push_back(src);
            
        }
    }
    void funcDfs(vector<vector<int>> &adj, vector<bool> &visi, vector<int> &res, int node) {
        visi[node] = true;
        res.push_back(node);

        for(int i=0; i<adj[node].size(); i++) {
            int nei = adj[node][i];
            if(!visi[nei]) {
                funcDfs(adj, visi, res, nei);
            }
        }
    return;
    }
    vector<int> dfs(vector<vector<int>> &adj) {
        vector<bool> visi(V, false);
        vector<int> res;
        funcDfs(adj, visi, res, 0);
        return res;

    }

    void funcbfs(vector<vector<int>> &adj, vector<bool> &visi, vector<int> &res, queue<int> &q) {
        visi[0] = true;
        q.push(0);
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            res.push_back(node);

            // explore it 
            for(int i=0; i<adj[node].size(); i++) {
                int nei = adj[node][i];
                if(!visi[nei]) {
                    q.push(nei);
                    visi[nei] = true;
                }
            }

        }
    return;
        
    }

    vector<int> bfs(vector<vector<int>> &adj) {
        vector<bool> visi(V, false);
        vector<int> res;
        queue<int> q;
        funcbfs(adj, visi, res,q);
        return res;
    }

};
int main() {
int V = 7;
vector<vector<int>> edges = {
    {0, 1},
    {0, 2},
    {1, 3},
    {1, 4},
    {2, 5},
    {2, 6},
    {4, 5},
    {5, 6}
};
  Graph g(V);
  g.addEdge(edges);
  vector<int> bfs = g.bfs(g.adj);
  vector<int> dfs = g.dfs(g.adj);

  cout << "BFS" << endl;
  for(int i=0; i<bfs.size(); i++) {
    cout << bfs[i] << " ";
  }
  cout << endl;
   cout << "DFS" << endl;
   for(int i=0; i<dfs.size(); i++) {
    cout << dfs[i] << " ";
   }
   return 0;
}