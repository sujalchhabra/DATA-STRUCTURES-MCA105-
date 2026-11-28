#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V, E;

    cout << "Enter vertices and edges: ";
    cin >> V >> E;

    vector<pair<int, int>> adj[V];

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<bool> visited(V, false);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    pq.push({0, 0});

    int total = 0;
    int count = 0;

    cout << "\nMST Edges:\n";

    while (!pq.empty()) {
        int w = pq.top().first;
        int u = pq.top().second;

        pq.pop();

        if (visited[u])
            continue;

        visited[u] = true;
        total += w;
        count++;

        if (u != 0)
            cout << "Vertex: " << u
                 << " Weight: " << w << endl;

        for (auto x : adj[u]) {
            int v = x.first;
            int weight = x.second;

            if (!visited[v])
                pq.push({weight, v});
        }
    }

    if (count != V)
        cout << "MST does not exist";
    else
        cout << "Total MST Weight: " << total;

    return 0;
}
