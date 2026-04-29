/* Problem: Given an array of integers, rotate the array to the right by k positions.

Input:
- First line: integer n
- Second line: n integers
- Third line: integer k

Output:
- Print the rotated array

Example:
Input:
5
1 2 3 4 5
2

Output:
4 5 1 2 3 */

#include <stdio.h>

int main() {
    int n, k;

    // Read size of array
    scanf("%d", &n);

    int arr[n], result[n];

    // Read array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read rotation count
    scanf("%d", &k);

    // Handle k greater than n
    k = k % n;

    // Rotate array to the right
    for (int i = 0; i < n; i++) {
        result[(i + k) % n] = arr[i];
    }

    // Print rotated array
    for (int i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}