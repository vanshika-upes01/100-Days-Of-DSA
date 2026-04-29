/* Problem Statement:
Find the height (maximum depth) of a given binary tree.

Input Format:
- First line contains integer N
- Second line contains level-order traversal (-1 represents NULL)

Output Format:
- Print the height of the tree

Example:
Input:
7
1 2 3 4 5 -1 -1

Output:
3 */

#include <stdio.h>
#include <stdlib.h>

// Tree node structure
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

// Find height of tree
int height(struct Node *root) {
    if (root == NULL)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

int main() {
    int N;
    scanf("%d", &N);

    int arr[N];
    struct Node *nodes[N];

    // Read level-order input
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        nodes[i] = createNode(arr[i]);
    }

    // Build tree
    for (int i = 0; i < N; i++) {
        if (nodes[i] != NULL) {
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < N)
                nodes[i]->left = nodes[left];
            if (right < N)
                nodes[i]->right = nodes[right];
        }
    }

    // Print height
    printf("%d", height(nodes[0]));

    return 0;
}