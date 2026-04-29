/* Problem: Perform BFS from a given source using queue.

Input:
- n
- adjacency list
- source s

Output:
- BFS traversal order */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Node for adjacency list
struct Node {
    int data;
    struct Node *next;
};

// Queue for BFS
int queue[MAX];
int front = 0, rear = 0;

// Enqueue
void enqueue(int x) {
    queue[rear++] = x;
}

// Dequeue
int dequeue() {
    return queue[front++];
}

// Check empty
int isEmpty() {
    return front == rear;
}

int main() {
    int n, m, u, v, s;

    scanf("%d", &n);
    scanf("%d", &m);

    struct Node *adj[n];

    // Initialize adjacency list
    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    // Build graph (undirected)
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

    scanf("%d", &s);

    int visited[MAX] = {0};

    // BFS start
    visited[s] = 1;
    enqueue(s);

    while (!isEmpty()) {
        int curr = dequeue();
        printf("%d ", curr);

        struct Node *temp = adj[curr];

        while (temp != NULL) {
            if (!visited[temp->data]) {
                visited[temp->data] = 1;
                enqueue(temp->data);
            }
            temp = temp->next;
        }
    }

    return 0;
}