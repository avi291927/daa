#include <bits/stdc++.h>
using namespace std;

#define n 5   // Number of vertices

// Adjacency matrix of graph
int adj[n][n] = {
    {0, 1, 1, 0, 0},
    {1, 0, 1, 0, 1},
    {1, 1, 0, 1, 1},
    {0, 0, 1, 0, 1},
    {0, 1, 1, 1, 0}
};

// Stores color assigned to each vertex
int color[n];

int m = 3;   // Number of available colors

// Check if it is safe to assign color c to vertex v
bool isSafe(int v, int c) {

    // Check all adjacent vertices
    for (int i = 0; i < n; i++)
        if (adj[v][i] && c == color[i])
            return false;

    return true;
}

// Backtracking function to assign colors
bool solve(int v) {

    // Base case: all vertices colored
    if (v == n)
        return true;

    // Try all colors from 1 to m
    for (int i = 1; i <= m; i++) {

        if (isSafe(v, i)) {

            color[v] = i;  // Assign color

            // Recur for next vertex
            if (solve(v + 1))
                return true;

            color[v] = 0;  // Backtrack
        }
    }

    return false;
}

// Print final color assignment
void print() {

    cout << "Assigned colors are:\n";

    for (int i = 0; i < n; i++)
        cout << "Vertex " << i
             << " -> Color " << color[i] << "\n";
}

int main() {
    // Initialize colors with 0 (unassigned)
    for (int i = 0; i < n; i++)
        color[i] = 0;

    // Solve graph coloring problem
    if (!solve(0))
        cout << "Solution does not exist";
    else
        print();

    return 0;
}