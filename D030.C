/* Problem: Polynomial Using Linked List - Implement using linked list with dynamic memory allocation.

Input:
- First line: integer n (number of terms)
- Next n lines: two integers (coefficient and exponent)

Output:
- Print polynomial in standard form, e.g., 10x^4 + 20x^3 + 30x^2 + 40x + 50

Example:
Input:
5
10 4
20 3
30 2
40 1
50 0

Output:
10x^4 + 20x^3 + 30x^2 + 40x + 50

Explanation:
Each node stores coefficient and exponent. Traverse nodes to print polynomial in decreasing exponent order.*/

#include <stdio.h>
#include <stdlib.h>

// Structure for polynomial node
struct Node {
    int coeff;
    int exp;
    struct Node *next;
};

// Create new node
struct Node* createNode(int c, int e) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = c;
    newNode->exp = e;
    newNode->next = NULL;
    return newNode;
}

// Insert at end
void insertEnd(struct Node **head, int c, int e) {
    struct Node *newNode = createNode(c, e);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Print polynomial
void printPolynomial(struct Node *head) {
    while (head != NULL) {
        if (head->exp > 1)
            printf("%dx^%d", head->coeff, head->exp);
        else if (head->exp == 1)
            printf("%dx", head->coeff);
        else
            printf("%d", head->coeff);

        if (head->next != NULL)
            printf(" + ");

        head = head->next;
    }
}

int main() {
    int n, coeff, exp;
    struct Node *head = NULL;

    // Read number of terms
    scanf("%d", &n);

    // Read terms
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &coeff, &exp);
        insertEnd(&head, coeff, exp);
    }

    // Print polynomial
    printPolynomial(head);

    return 0;
}