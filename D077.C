/* Problem Statement
Using BFS or DFS, check if the entire graph is connected.

Input Format
n m
edges

Output Format
CONNECTED
NOT CONNECTED

Sample Input
4 2
1 2
3 4

Sample Output
NOT CONNECTED */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Node {
    int data;
    struct Node *next;
};

// DFS traversal
void dfs(int v, struct Node *adj[], int visited[]) {
    visited[v] = 1;

    struct Node *temp = adj[v];
    while (temp != NULL) {
        if (!visited[temp->data]) {
            dfs(temp->data, adj, visited);
        }
        temp = temp->next;
    }
}

int main() {
    int n, m, u, v;

    scanf("%d %d", &n, &m);

    struct Node *adj[MAX];

    for (int i = 1; i <= n; i++)
        adj[i] = NULL;

    // build undirected graph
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

    // start DFS from node 1 (assuming nodes are 1..n)
    dfs(1, adj, visited);

    // check if all visited
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            printf("NOT CONNECTED");
            return 0;
        }
    }

    printf("CONNECTED");

    return 0;
}