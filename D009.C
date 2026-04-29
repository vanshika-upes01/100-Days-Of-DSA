/* Problem: A secret system stores code names in forward order. To display them in mirror format, you must transform the given code name so that its characters appear in the opposite order.

Input:
- Single line: a lowercase string containing only alphabetic characters (no spaces)

Output:
- Print the transformed code name after applying the mirror operation

Example:
Input:
hello

Output:
olleh

Explanation: The first character moves to the last position, the second to the second-last, and so on until the entire string is mirrored */

#include <stdio.h>
#include <string.h>

// Recursive function to print string in reverse
void reversePrint(char str[], int index) {
    if (str[index] == '\0')
        return;

    reversePrint(str, index + 1);
    printf("%c", str[index]);
}

int main() {
    char str[1000];

    // Read input string
    scanf("%s", str);

    // Print reversed string
    reversePrint(str, 0);

    return 0;
}