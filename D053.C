/* Problem Statement:
Given a binary tree, print its vertical order traversal. Nodes that lie on the same vertical line should be printed together from top to bottom and from left to right.

Input Format:
- First line contains integer N (number of nodes)
- Second line contains N space-separated integers representing level-order traversal (-1 indicates NULL)

Output Format:
- Print nodes column by column from leftmost to rightmost vertical line

Example:
Input:
7
1 2 3 4 5 6 7

Output:
4
2
1 5 6
3
7

Explanation:
Vertical lines are formed based on horizontal distance from root. Nodes sharing the same distance are printed together.*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

// Tree node
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

// Queue node for BFS
struct QNode {
    struct Node *node;
    int hd; // horizontal distance
};

// Create tree node
struct Node* createNode(int value) {
    if (value == -1)
        return NULL;

    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Build tree from level order
void buildTree(struct Node **nodes, int n) {
    for (int i = 0; i < n; i++) {
        if (nodes[i] != NULL) {
            int l = 2 * i + 1;
            int r = 2 * i + 2;

            if (l < n)
                nodes[i]->left = nodes[l];
            if (r < n)
                nodes[i]->right = nodes[r];
        }
    }
}

// BFS for vertical order using simple array queue
void verticalOrder(struct Node *root) {
    if (root == NULL)
        return;

    struct QNode queue[MAX];
    int front = 0, rear = 0;

    // store horizontal distance range mapping
    int minHD = 0, maxHD = 0;

    queue[rear++] = (struct QNode){root, 0};

    // temporary storage for printing by HD
    int hdNodes[200][MAX];
    int count[200] = {0};

    while (front < rear) {
        struct QNode temp = queue[front++];

        int hd = temp.hd;
        int idx = hd + 100; // shift to handle negative index

        hdNodes[idx][count[idx]++] = temp.node->data;

        if (temp.node->left != NULL)
            queue[rear++] = (struct QNode){temp.node->left, hd - 1};

        if (temp.node->right != NULL)
            queue[rear++] = (struct QNode){temp.node->right, hd + 1};

        if (hd < minHD) minHD = hd;
        if (hd > maxHD) maxHD = hd;
    }

    for (int i = minHD; i <= maxHD; i++) {
        int idx = i + 100;
        for (int j = 0; j < count[idx]; j++) {
            printf("%d", hdNodes[idx][j]);
            if (j < count[idx] - 1)
                printf(" ");
        }
        printf("\n");
    }
}

int main() {
    int N;
    scanf("%d", &N);

    int arr[N];
    struct Node *nodes[N];

    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        nodes[i] = createNode(arr[i]);
    }

    buildTree(nodes, N);

    verticalOrder(nodes[0]);

    return 0;
}