#include<bits/stdc++.h>
using namespace std;

struct edge
{
    int source, dest, wt;
};

int main()
{
    cout << "VEER JAHAAN ARORA 24BCB0080 DAA LAB PRP232" << endl;

    int v, e, start;

    cout << "Enter the number of vertices:\n";
    cin >> v;

    cout << "Enter the number of edges:\n";
    cin >> e;

    vector<edge> edges(e);
    vector<int> dist(v);

    cout << "Enter source, destination and weight of each edge:\n";
    for(int i = 0; i < e; i++)
    {
        cin >> edges[i].source >> edges[i].dest >> edges[i].wt;
    }

    cout << "Enter the start node:\n";
    cin >> start;

    // Initialize distances
    for(int i = 0; i < v; i++)
        dist[i] = INT_MAX;

    dist[start - 1] = 0;

    // Bellman-Ford Algorithm
    for(int i = 0; i < v - 1; i++)
    {
        for(int j = 0; j < e; j++)
        {
            int u = edges[j].source;
            int dest = edges[j].dest;
            int w = edges[j].wt;

            if(dist[u - 1] != INT_MAX && dist[dest - 1] > dist[u - 1] + w)
            {
                dist[dest - 1] = dist[u - 1] + w;
            }
        }

        // Intermediate output
        cout << "Intermediate output: ";
        for(int k = 0; k < v; k++)
            cout << dist[k] << " ";
        cout << endl;
    }

    // Check for negative weight cycle
    bool hasNegativeCycle = false;

    for(int j = 0; j < e; j++)
    {
        int u = edges[j].source;
        int dest = edges[j].dest;
        int w = edges[j].wt;

        if(dist[u - 1] != INT_MAX && dist[dest - 1] > dist[u - 1] + w)
        {
            cout << "Graph contains negative weight cycle. No solution.\n";
            hasNegativeCycle = true;
            break;
        }
    }

    // Final output
    if(!hasNegativeCycle)
    {
        cout << "Final shortest distances:\n";
        for(int i = 0; i < v; i++)
        {
            cout << "Node " << i + 1 << " -> " << dist[i] << endl;
        }
    }

    return 0;
}