/* Problem: Given weighted graph with non-negative edges, compute shortest path from source using priority queue. */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 1000000000

// Adjacency list node (weighted graph)
struct Node {
    int vertex;
    int weight;
    struct Node *next;
};

// Min heap (priority queue)
struct HeapNode {
    int v;
    int dist;
};

struct HeapNode heap[MAX];
int heapSize = 0;

// Swap
void swap(struct HeapNode *a, struct HeapNode *b) {
    struct HeapNode temp = *a;
    *a = *b;
    *b = temp;
}

// Heapify up
void heapifyUp(int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (heap[parent].dist <= heap[i].dist)
            break;
        swap(&heap[parent], &heap[i]);
        i = parent;
    }
}

// Heapify down
void heapifyDown(int i) {
    while (1) {
        int smallest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;

        if (l < heapSize && heap[l].dist < heap[smallest].dist)
            smallest = l;
        if (r < heapSize && heap[r].dist < heap[smallest].dist)
            smallest = r;

        if (smallest == i)
            break;

        swap(&heap[i], &heap[smallest]);
        i = smallest;
    }
}

// Push into heap
void push(int v, int dist) {
    heap[heapSize].v = v;
    heap[heapSize].dist = dist;
    heapifyUp(heapSize);
    heapSize++;
}

// Pop min
struct HeapNode pop() {
    struct HeapNode root = heap[0];
    heap[0] = heap[--heapSize];
    heapifyDown(0);
    return root;
}

int isEmpty() {
    return heapSize == 0;
}

int main() {
    int n, m, u, v, w, src;

    scanf("%d", &n);
    scanf("%d", &m);

    struct Node *adj[n];

    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    // Build weighted graph (directed)
    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &w);

        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->vertex = v;
        newNode->weight = w;
        newNode->next = adj[u];
        adj[u] = newNode;
    }

    scanf("%d", &src);

    int dist[MAX];

    for (int i = 0; i < n; i++)
        dist[i] = INF;

    dist[src] = 0;
    push(src, 0);

    while (!isEmpty()) {
        struct HeapNode node = pop();
        int uNode = node.v;

        struct Node *temp = adj[uNode];

        while (temp != NULL) {
            int vNode = temp->vertex;
            int wt = temp->weight;

            if (dist[uNode] + wt < dist[vNode]) {
                dist[vNode] = dist[uNode] + wt;
                push(vNode, dist[vNode]);
            }

            temp = temp->next;
        }
    }

    // Print shortest distances
    for (int i = 0; i < n; i++) {
        printf("%d ", dist[i]);
    }

    return 0;
}