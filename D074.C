/* Problem Statement
Given an array of candidate names where each name represents a vote cast for that candidate, determine the candidate who received the maximum number of votes. In case of a tie, return the lexicographically smallest candidate name.

Input Format
First line contains an integer n representing number of votes.
Second line contains n space-separated strings representing candidate names.

Output Format
Print the name of the winning candidate followed by the number of votes received.

Sample Input
13
john johnny jackie johnny john jackie jamie jamie john johnny jamie johnny john

Sample Output
john 4

Explanation
Both john and johnny receive 4 votes, but john is lexicographically smaller, so john is declared the winner. */

#include <stdio.h>
#include <string.h>

#define MAX 100
#define MAX_NAME 50

int main() {
    int n;
    scanf("%d", &n);

    char names[MAX][MAX_NAME];
    int freq[MAX];

    int size = 0;

    for (int i = 0; i < n; i++) {
        char name[MAX_NAME];
        scanf("%s", name);

        int found = -1;

        // check if name already exists
        for (int j = 0; j < size; j++) {
            if (strcmp(names[j], name) == 0) {
                found = j;
                break;
            }
        }

        if (found != -1) {
            freq[found]++;
        } else {
            strcpy(names[size], name);
            freq[size] = 1;
            size++;
        }
    }

    int maxVotes = 0;
    char winner[MAX_NAME];

    for (int i = 0; i < size; i++) {
        if (freq[i] > maxVotes) {
            maxVotes = freq[i];
            strcpy(winner, names[i]);
        }
        else if (freq[i] == maxVotes) {
            if (strcmp(names[i], winner) < 0) {
                strcpy(winner, names[i]);
            }
        }
    }

    printf("%s %d", winner, maxVotes);

    return 0;
}