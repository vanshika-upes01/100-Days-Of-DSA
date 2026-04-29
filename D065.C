/* Problem: Using DFS and parent tracking, detect if undirected graph has a cycle.

Output:
- YES or NO */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Adjacency list node
struct Node {
    int data;
    struct Node *next;
};

// DFS function for cycle detection
int dfs(int v, struct Node *adj[], int visited[], int parent) {
    visited[v] = 1;

    struct Node *temp = adj[v];

    while (temp != NULL) {
        int neigh = temp->data;

        // If not visited, go deeper
        if (!visited[neigh]) {
            if (dfs(neigh, adj, visited, v))
                return 1;
        }
        // If visited and not parent → cycle
        else if (neigh != parent) {
            return 1;
        }

        temp = temp->next;
    }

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

    // Build undirected graph
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);

        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = v;
        newNode->next = adj[u];
        adj[u] = newNode;

        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = u;
        newNode->next = adj[v];
        adj[v] = newNode;
    }

    int visited[MAX] = {0};
    int cycle = 0;

    // Check all components
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            if (dfs(i, adj, visited, -1)) {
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