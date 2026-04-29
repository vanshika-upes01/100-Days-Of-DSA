/* Problem Statement:
Check whether a given binary tree is symmetric around its center.

Input Format:
- First line contains integer N
- Second line contains level-order traversal (-1 indicates NULL)

Output Format:
- Print YES if symmetric, otherwise NO

Example:
Input:
7
1 2 2 3 4 4 3

Output:
YES

Explanation:
Left subtree is a mirror image of the right subtree. */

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

// Build tree from level order array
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

// Check mirror symmetry
int isMirror(struct Node *t1, struct Node *t2) {
    if (t1 == NULL && t2 == NULL)
        return 1;

    if (t1 == NULL || t2 == NULL)
        return 0;

    return (t1->data == t2->data) &&
           isMirror(t1->left, t2->right) &&
           isMirror(t1->right, t2->left);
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

    if (isMirror(nodes[0]->left, nodes[0]->right))
        printf("YES");
    else
        printf("NO");

    return 0;
}