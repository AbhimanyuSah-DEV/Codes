#include <iostream>
#include <vector>
using namespace std;

bool dfs(int node, int parent,
         const vector<vector<int>>& adj,
         vector<bool>& visited,
         bool& hasCycle) {

    visited[node] = true;

    for (int neighbor : adj[node]) {

        if (!visited[neighbor]) {
            dfs(neighbor, node, adj, visited, hasCycle);
        }
        else if (neighbor != parent) {
            // Visited neighbor that is not the parent
            hasCycle = true;
        }
    }

    return hasCycle;
}

int main() {
    int V, E;
    cin >> V >> E;

    vector<vector<int>> adj(V);

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(V, false);

    int components = 0;

    for (int i = 0; i < V; i++) {

        if (!visited[i]) {
            components++;

            bool hasCycle = false;

            dfs(i, -1, adj, visited, hasCycle);

            cout << "Cluster " << components << ": ";

            if (hasCycle)
                cout << "Cycle present (redundant path)\n";
            else
                cout << "No cycle\n";
        }
    }

    cout << "\nTotal disconnected network clusters: "
         << components << endl;

    return 0;
}