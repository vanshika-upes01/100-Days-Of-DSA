/* Problem: Build a graph with adjacency list representation. Use linked lists or dynamic arrays.

Input:
- n (vertices)
- m (edges)
- edges (u, v)

Output:
- List of adjacency lists for each vertex */

#include <stdio.h>
#include <stdlib.h>

// Node structure for adjacency list
struct Node {
    int data;
    struct Node *next;
};

// Add edge to adjacency list
void addEdge(struct Node *adj[], int u, int v) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = v;
    newNode->next = adj[u];
    adj[u] = newNode;

    // Since undirected graph, add reverse edge
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = u;
    newNode->next = adj[v];
    adj[v] = newNode;
}

// Print adjacency list
void printGraph(struct Node *adj[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d:", i);

        struct Node *temp = adj[i];
        while (temp != NULL) {
            printf(" %d", temp->data);
            temp = temp->next;
        }

        printf("\n");
    }
}

int main() {
    int n, m, u, v;

    scanf("%d", &n);
    scanf("%d", &m);

    struct Node *adj[n];

    // Initialize adjacency list
    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    // Read edges
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        addEdge(adj, u, v);
    }

    // Print adjacency list
    printGraph(adj, n);

    return 0;
}