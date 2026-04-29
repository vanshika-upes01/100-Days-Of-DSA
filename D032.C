/* Problem: Implement push and pop operations on a stack and verify stack operations.

Input:
- First line: integer n
- Second line: n integers to push
- Third line: integer m (number of pops)

Output:
- Print remaining stack elements from top to bottom

Example:
Input:
5
10 20 30 40 50
2

Output:
30 20 10 */

#include <stdio.h>

#define MAX 1000

int stack[MAX];
int top = -1;

// Push operation
void push(int value) {
    if (top < MAX - 1) {
        stack[++top] = value;
    }
}

// Pop operation
void pop() {
    if (top >= 0) {
        top--;
    }
}

// Display stack from top to bottom
void display() {
    for (int i = top; i >= 0; i--) {
        printf("%d", stack[i]);
        if (i > 0)
            printf(" ");
    }
}

int main() {
    int n, m, value;

    // Read number of elements to push
    scanf("%d", &n);

    // Push elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        push(value);
    }

    // Read number of pops
    scanf("%d", &m);

    // Perform pop operations
    for (int i = 0; i < m; i++) {
        pop();
    }

    // Print remaining stack
    display();

    return 0;
}