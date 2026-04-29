/* Problem Statement:
Implement a Priority Queue using an array. An element with smaller value has higher priority.

Supported Operations:
- insert x
- delete
- peek

Input Format:
- First line contains integer N
- Next N lines contain operations

Output Format:
- Print the deleted or peeked element
- Print -1 if the queue is empty

Example:
Input:
5
insert 30
insert 10
insert 20
delete
peek

Output:
10
20 */

#include <stdio.h>
#include <string.h>

#define MAX 1000

int pq[MAX];
int size = 0;

// Insert element
void insert(int x) {
    pq[size++] = x;
}

// Find index of minimum element
int minIndex() {
    if (size == 0)
        return -1;

    int idx = 0;
    for (int i = 1; i < size; i++) {
        if (pq[i] < pq[idx])
            idx = i;
    }
    return idx;
}

// Delete highest priority (smallest value)
void deletePQ() {
    if (size == 0) {
        printf("-1\n");
        return;
    }

    int idx = minIndex();
    printf("%d\n", pq[idx]);

    // Shift elements left
    for (int i = idx; i < size - 1; i++) {
        pq[i] = pq[i + 1];
    }
    size--;
}

// Peek highest priority
void peek() {
    if (size == 0) {
        printf("-1\n");
        return;
    }

    printf("%d\n", pq[minIndex()]);
}

int main() {
    int N, x;
    char op[20];

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", op);

        if (strcmp(op, "insert") == 0) {
            scanf("%d", &x);
            insert(x);
        }
        else if (strcmp(op, "delete") == 0) {
            deletePQ();
        }
        else if (strcmp(op, "peek") == 0) {
            peek();
        }
    }

    return 0;
}