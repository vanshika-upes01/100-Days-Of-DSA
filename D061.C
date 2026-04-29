/* Problem: Build a graph with n vertices and m edges using adjacency matrix representation.
The graph may be directed or undirected.

Input:
- n (vertices)
- m (edges)
- m pairs (u, v)

Output:
- n x n adjacency matrix */

#include <stdio.h>

#define MAX 100

int main() {
    int n, m;
    int u, v;

    scanf("%d", &n);
    scanf("%d", &m);

    int adj[MAX][MAX] = {0};

    // Read edges
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);

        // Undirected graph
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    // Print adjacency matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", adj[i][j]);
            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}