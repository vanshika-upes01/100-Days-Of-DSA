/* Problem: Implement topological sorting using in-degree array and queue (Kahn’s Algorithm).*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Adjacency list node
struct Node {
    int data;
    struct Node *next;
};

// Queue
int queue[MAX];
int front = 0, rear = 0;

void enqueue(int x) {
    queue[rear++] = x;
}

int dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front == rear;
}

int main() {
    int n, m, u, v;

    scanf("%d", &n);
    scanf("%d", &m);

    struct Node *adj[n];
    int indegree[MAX] = {0};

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

        indegree[v]++;
    }

    // Enqueue all nodes with indegree 0
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            enqueue(i);
    }

    int count = 0;

    while (!isEmpty()) {
        int curr = dequeue();
        printf("%d ", curr);
        count++;

        struct Node *temp = adj[curr];

        while (temp != NULL) {
            indegree[temp->data]--;

            if (indegree[temp->data] == 0)
                enqueue(temp->data);

            temp = temp->next;
        }
    }

    return 0;
}