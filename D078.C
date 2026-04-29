/* Problem Statement
Given weighted undirected graph, compute total weight of Minimum Spanning Tree using Prim’s algorithm.

Input Format
n m
u v w
...

Output Format
Total weight of MST.

Sample Input
4 5
1 2 3
1 3 5
2 3 1
2 4 4
3 4 2

Sample Output
6

Explanation
One possible MST edges: (2-3), (3-4), (1-2) */

#include <stdio.h>

#define MAX 100
#define INF 1000000000

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int cost[MAX][MAX];

    // initialize matrix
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
            cost[v][u] = w;
        }
    }

    int visited[MAX] = {0};
    int dist[MAX];

    for (int i = 1; i <= n; i++)
        dist[i] = INF;

    // start from node 1
    dist[1] = 0;

    int total = 0;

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

        visited[u] = 1;
        total += min;

        // update neighbors
        for (int v = 1; v <= n; v++) {
            if (!visited[v] && cost[u][v] < dist[v]) {
                dist[v] = cost[u][v];
            }
        }
    }

    printf("%d", total);

    return 0;
}