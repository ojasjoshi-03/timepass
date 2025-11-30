#include <iostream>
#include <queue>
using namespace std;

void BFS(int adj[10][10], int n, int start) {
    bool visited[10] = {false};
    queue<int> q;
    visited[start] = true;
    q.push(start);
    cout << "BFS: ";
    while (!q.empty()) {
        int v = q.front(); q.pop();
        cout << v << " ";
        for (int i = 0; i < n; i++) {
            if (adj[v][i] && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }
    cout << endl;
}

void DFSUtil(int adj[10][10], int n, int v, bool visited[]) {
    visited[v] = true;
    cout << v << " ";
    for (int i = 0; i < n; i++) {
        if (adj[v][i] && !visited[i])
            DFSUtil(adj, n, i, visited);
    }
}

void DFS(int adj[10][10], int n, int start) {
    bool visited[10] = {false};
    cout << "DFS: ";
    DFSUtil(adj, n, start, visited);
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of vertices: ";
    cin >> n;
    int adj[10][10];
    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> adj[i][j];
    int start;
    cout << "Enter start vertex (0-based): ";
    cin >> start;
    BFS(adj, n, start);
    DFS(adj, n, start);
    return 0;
}
