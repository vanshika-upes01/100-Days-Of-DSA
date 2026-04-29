/* Problem Statement
Implement a hash table using quadratic probing with formula:

h(k, i) = (h(k) + i*i) % m

Input Format
Same as previous.

Output Format
Result of SEARCH operations.

Sample Input
7
4
INSERT 49
INSERT 56
SEARCH 49
SEARCH 15

Sample Output
FOUND
NOT FOUND

Explanation
Collisions resolved using i² jumps.*/

#include <stdio.h>
#include <string.h>

#define EMPTY -1
#define DELETED -2
#define MAX 100

int hashTable[MAX];
int m;

int hashFunc(int key) {
    return key % m;
}

// Insert using quadratic probing: (h + i*i) % m
void insert(int key) {
    int h = hashFunc(key);

    for (int i = 0; i < m; i++) {
        int idx = (h + i * i) % m;

        if (hashTable[idx] == EMPTY || hashTable[idx] == DELETED) {
            hashTable[idx] = key;
            return;
        }
    }
}

// Search using quadratic probing
int search(int key) {
    int h = hashFunc(key);

    for (int i = 0; i < m; i++) {
        int idx = (h + i * i) % m;

        if (hashTable[idx] == EMPTY)
            return 0; // stop early (not found)

        if (hashTable[idx] == key)
            return 1;
    }

    return 0;
}

int main() {
    int n;
    scanf("%d", &m);
    scanf("%d", &n);

    // Initialize table
    for (int i = 0; i < m; i++)
        hashTable[i] = EMPTY;

    char op[10];
    int key;

    for (int i = 0; i < n; i++) {
        scanf("%s %d", op, &key);

        if (strcmp(op, "INSERT") == 0) {
            insert(key);
        }
        else if (strcmp(op, "SEARCH") == 0) {
            if (search(key))
                printf("FOUND\n");
            else
                printf("NOT FOUND\n");
        }
    }

    return 0;
}