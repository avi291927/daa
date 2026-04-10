#include <bits/stdc++.h>
using namespace std;

#define V 5   // number of vertices
#define E 8   // number of edges

struct Edge {
    int u, v, w;
};

int main() {
    Edge edges[E] = {
        {0,1,-1}, {0,2,4}, {1,2,3}, {1,3,2},
        {1,4,2}, {3,2,5}, {3,1,1}, {4,3,-3}
    };

    int dist[V];

    // Initialize distances
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX;

    int source = 0;
    dist[source] = 0;

    // Relax edges V-1 times
    for (int i = 1; i <= V - 1; i++) {
        for (int j = 0; j < E; j++) {
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].w;

            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check for negative cycle
    for (int j = 0; j < E; j++) {
        int u = edges[j].u;
        int v = edges[j].v;
        int w = edges[j].w;

        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            cout << "Negative cycle detected\n";
            return 0;
        }
    }

    // Print result
    cout << "Shortest distances:\n";
    for (int i = 0; i < V; i++)
        cout << i << " -> " << dist[i] << endl;

    return 0;
}