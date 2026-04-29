/* Problem: Print topological ordering of a Directed Acyclic Graph (DAG) using DFS. */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Adjacency list node
struct Node {
    int data;
    struct Node *next;
};

// Stack for topo sort
int stack[MAX];
int top = -1;

// Push into stack
void push(int x) {
    stack[++top] = x;
}

// DFS utility
void dfs(int v, struct Node *adj[], int visited[]) {
    visited[v] = 1;

    struct Node *temp = adj[v];

    while (temp != NULL) {
        int neigh = temp->data;

        if (!visited[neigh]) {
            dfs(neigh, adj, visited);
        }

        temp = temp->next;
    }

    // push after visiting all neighbors (postorder)
    push(v);
}

int main() {
    int n, m, u, v;

    scanf("%d", &n);
    scanf("%d", &m);

    struct Node *adj[n];

    // Initialize adjacency list
    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    // Build directed graph
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);

        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = v;
        newNode->next = adj[u];
        adj[u] = newNode;
    }

    int visited[MAX] = {0};

    // Run DFS for all components
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            dfs(i, adj, visited);
        }
    }

    // Print stack (topological order)
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }

    return 0;
}