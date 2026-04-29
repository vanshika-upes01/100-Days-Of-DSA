/* Problem Statement
Given a string s consisting of lowercase letters, find the first repeated character in the string. A character is considered repeated if it appears more than once, and among all such characters, the one whose second occurrence has the smallest index should be returned.

Input Format
A single string s.

Output Format
Print the first repeated character. If no character is repeated, print -1.

Sample Input
geeksforgeeks

Sample Output
e */

#include <stdio.h>
#include <string.h>

#define MAX 256

int main() {
    char s[1000];
    scanf("%s", s);

    int firstIndex[MAX];

    // initialize all to -1
    for (int i = 0; i < MAX; i++)
        firstIndex[i] = -1;

    int ansIndex = 1000000;

    // find character whose second occurrence is earliest
    for (int i = 0; s[i] != '\0'; i++) {
        int ch = (int)s[i];

        if (firstIndex[ch] == -1) {
            firstIndex[ch] = i;
        } else {
            // repeated character found
            if (firstIndex[ch] < ansIndex) {
                ansIndex = firstIndex[ch];
            }
        }
    }

    if (ansIndex == 1000000) {
        printf("-1");
    } else {
        printf("%c", s[ansIndex]);
    }

    return 0;
}