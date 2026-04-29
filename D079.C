/* Problem Statement
Find shortest distances from source vertex in a weighted graph with non-negative weights.

Input Format
n m
u v w
source

Output Format
Distances to all vertices.

Sample Input
5 6
1 2 2
1 3 4
2 3 1
2 4 7
3 5 3
4 5 1
1

Sample Output
0 2 3 9 6

Explanation
Shortest distances computed via priority queue.*/

#include <stdio.h>

#define MAX 100
#define INF 1000000000

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int cost[MAX][MAX];

    // initialize adjacency matrix
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cost[i][j] = INF;
        }
    }

    // read edges
    for (int i = 0; i < m; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        if (w < cost[u][v]) {
            cost[u][v] = w;
            cost[v][u] = w; // undirected graph
        }
    }

    int src;
    scanf("%d", &src);

    int dist[MAX], visited[MAX] = {0};

    for (int i = 1; i <= n; i++)
        dist[i] = INF;

    dist[src] = 0;

    // Dijkstra (O(n^2))
    for (int i = 1; i <= n; i++) {
        int u = -1;
        int min = INF;

        // pick minimum distance unvisited node
        for (int j = 1; j <= n; j++) {
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1) break;

        visited[u] = 1;

        // relax neighbors
        for (int v = 1; v <= n; v++) {
            if (!visited[v] && cost[u][v] != INF) {
                if (dist[u] + cost[u][v] < dist[v]) {
                    dist[v] = dist[u] + cost[u][v];
                }
            }
        }
    }

    // print distances
    for (int i = 1; i <= n; i++) {
        printf("%d ", dist[i]);
    }

    return 0;
}