/* Problem: Perform DFS starting from a given source vertex using recursion.

Input:
- n
- adjacency list
- starting vertex s

Output:
- DFS traversal order */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Node structure for adjacency list
struct Node {
    int data;
    struct Node *next;
};

// DFS recursive function
void dfs(int v, struct Node *adj[], int visited[]) {
    visited[v] = 1;
    printf("%d ", v);

    struct Node *temp = adj[v];
    while (temp != NULL) {
        if (!visited[temp->data]) {
            dfs(temp->data, adj, visited);
        }
        temp = temp->next;
    }
}

int main() {
    int n, m, u, v, s;

    scanf("%d", &n);
    scanf("%d", &m);

    struct Node *adj[n];

    // Initialize adjacency list
    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    // Read edges
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);

        // add edge u -> v
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = v;
        newNode->next = adj[u];
        adj[u] = newNode;

        // add edge v -> u (undirected graph)
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = u;
        newNode->next = adj[v];
        adj[v] = newNode;
    }

    scanf("%d", &s);

    int visited[MAX] = {0};

    dfs(s, adj, visited);

    return 0;
}