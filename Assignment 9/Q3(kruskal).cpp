#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

bool compare(Edge a, Edge b) {
    return a.w < b.w;
}

int parent[100];

int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);

    return parent[x];
}

void unite(int x, int y) {
    parent[find(x)] = find(y);
}

int main() {
    int V, E;

    cout << "Enter vertices and edges: ";
    cin >> V >> E;

    vector<Edge> edges(E);

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < E; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

    for (int i = 0; i < V; i++)
        parent[i] = i;

    sort(edges.begin(), edges.end(), compare);

    int total = 0;
    int count = 0;

    cout << "\nMST Edges:\n";

    for (Edge e : edges) {
        int x = find(e.u);
        int y = find(e.v);

        if (x != y) {
            cout << e.u << " - " << e.v
                 << " : " << e.w << endl;

            unite(x, y);

            total += e.w;
            count++;
        }

        if (count == V - 1)
            break;
    }

    if (count != V - 1)
        cout << "MST does not exist";
    else
        cout << "Total MST Weight: " << total;

    return 0;
}
