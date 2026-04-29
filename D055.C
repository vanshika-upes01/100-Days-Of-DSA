/* Problem Statement:
Print the nodes visible when the binary tree is viewed from the right side.

Input Format:
- First line contains integer N
- Second line contains level-order traversal (-1 indicates NULL)

Output Format:
- Print right view nodes

Example:
Input:
7
1 2 3 4 5 -1 6

Output:
1 3 6

Explanation:
At each level, the rightmost node is visible from the right view. */

#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

// Tree node
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

// Create node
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

// Right view using level order traversal
void rightView(struct Node *root) {
    if (root == NULL)
        return;

    struct Node *queue[MAX];
    int front = 0, rear = 0;

    queue[rear++] = root;

    while (front < rear) {
        int levelSize = rear - front;

        for (int i = 0; i < levelSize; i++) {
            struct Node *node = queue[front++];

            // last node in level -> right view
            if (i == levelSize - 1)
                printf("%d ", node->data);

            if (node->left)
                queue[rear++] = node->left;

            if (node->right)
                queue[rear++] = node->right;
        }
    }
}

int main() {
    int N;
    scanf("%d", &N);

    int arr[N];
    struct Node *nodes[N];

    // Read level order input
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        nodes[i] = createNode(arr[i]);
    }

    // Build tree
    buildTree(nodes, N);

    // Print right view
    rightView(nodes[0]);

    return 0;
}