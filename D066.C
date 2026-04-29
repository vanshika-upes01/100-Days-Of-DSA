/* Problem: Detect cycle in directed graph using DFS and recursion stack.

Output:
- YES if cycle exists */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Adjacency list node
struct Node {
    int data;
    struct Node *next;
};

// DFS function
int dfs(int v, struct Node *adj[], int visited[], int recStack[]) {
    visited[v] = 1;
    recStack[v] = 1;

    struct Node *temp = adj[v];

    while (temp != NULL) {
        int neigh = temp->data;

        // If not visited, recurse
        if (!visited[neigh]) {
            if (dfs(neigh, adj, visited, recStack))
                return 1;
        }
        // If in recursion stack → cycle
        else if (recStack[neigh]) {
            return 1;
        }

        temp = temp->next;
    }

    recStack[v] = 0; // remove from recursion stack
    return 0;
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
    int recStack[MAX] = {0};

    int cycle = 0;

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            if (dfs(i, adj, visited, recStack)) {
                cycle = 1;
                break;
            }
        }
    }

    if (cycle)
        printf("YES");
    else
        printf("NO");

    return 0;
}