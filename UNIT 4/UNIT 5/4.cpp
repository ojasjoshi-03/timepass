#include <iostream>
#include <vector>
#include <queue>
using namespace std;

typedef pair<int,int> pii; // (weight, vertex)

int main() {
    int n, e;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> e;
    vector<pii> adj[20];
    cout << "Enter edges (u v w) 0-based:\n";
    for (int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    vector<bool> inMST(n, false);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    int src = 0;
    pq.push({0, src});
    int totalWeight = 0;

    cout << "Edges in MST:\n";
    while (!pq.empty()) {
        auto [w, u] = pq.top(); pq.pop();
        if (inMST[u]) continue;
        inMST[u] = true;
        totalWeight += w;
        if (w != 0) cout << "Vertex " << u << " included with edge weight " << w << endl;
        for (auto &edge : adj[u]) {
            int wt = edge.first;
            int v = edge.second;
            if (!inMST[v]) pq.push({wt, v});
        }
    }
    cout << "Total weight of MST = " << totalWeight << endl;
    return 0;
}
