#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void BFS(vector<int> adj[], int n, int start) {
    vector<bool> visited(n, false);
    queue<int> q;
    visited[start] = true;
    q.push(start);
    cout << "BFS: ";
    while (!q.empty()) {
        int v = q.front(); q.pop();
        cout << v << " ";
        for (int u : adj[v]) {
            if (!visited[u]) {
                visited[u] = true;
                q.push(u);
            }
        }
    }
    cout << endl;
}

void DFSUtil(vector<int> adj[], int v, vector<bool> &visited) {
    visited[v] = true;
    cout << v << " ";
    for (int u : adj[v]) {
        if (!visited[u])
            DFSUtil(adj, u, visited);
    }
}

void DFS(vector<int> adj[], int n, int start) {
    vector<bool> visited(n, false);
    cout << "DFS: ";
    DFSUtil(adj, start, visited);
    cout << endl;
}

int main() {
    int n, e;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> e;
    vector<int> adj[20];
    cout << "Enter edges (u v) 0-based:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int start;
    cout << "Enter start vertex: ";
    cin >> start;
    BFS(adj, n, start);
    DFS(adj, n, start);
    return 0;
}
