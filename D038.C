/* Problem: Deque (Double-Ended Queue)

A Deque is a linear data structure that allows insertion and deletion of elements from both the front and the rear. It provides more flexibility than a standard queue or stack.

Common Operations:
1. push_front(value): Insert an element at the front of the deque.
2. push_back(value): Insert an element at the rear of the deque.
3. pop_front(): Remove an element from the front of the deque.
4. pop_back(): Remove an element from the rear of the deque.
5. front(): Return the front element of the deque.
6. back(): Return the rear element of the deque.
7. empty(): Check whether the deque is empty.
8. size(): Return the number of elements in the deque.

Additional Operations:
- clear(): Remove all elements from the deque.
- erase(): Remove one or more elements from the deque.
- swap(): Swap contents of two deques.
- emplace_front(): Insert an element at the front without copying.
- emplace_back(): Insert an element at the rear without copying.
- resize(): Change the size of the deque.
- assign(): Replace elements with new values.
- reverse(): Reverse the order of elements.
- sort(): Sort the elements in ascending order.

Time Complexity:
- push_front, push_back, pop_front, pop_back, front, back, empty, size: O(1)
- clear, erase, resize, assign, reverse: O(n)
- sort: O(n log n)

Input:
- Sequence of deque operations with values (if applicable)

Output:
- Results of operations such as front, back, size, or the final state of the deque after all operations */

#include <stdio.h>

#define MAX 1000

int deque[MAX];
int front = -1, rear = -1;

// Check if deque is empty
int empty() {
    return (front == -1);
}

// Return size
int size() {
    if (empty())
        return 0;
    return rear - front + 1;
}

// Insert at front
void push_front(int value) {
    if (front == -1) {
        front = rear = MAX / 2;
        deque[front] = value;
    } else {
        front--;
        deque[front] = value;
    }
}

// Insert at rear
void push_back(int value) {
    if (front == -1) {
        front = rear = MAX / 2;
        deque[rear] = value;
    } else {
        rear++;
        deque[rear] = value;
    }
}

// Remove from front
void pop_front() {
    if (empty())
        return;

    if (front == rear)
        front = rear = -1;
    else
        front++;
}

// Remove from rear
void pop_back() {
    if (empty())
        return;

    if (front == rear)
        front = rear = -1;
    else
        rear--;
}

// Return front element
void get_front() {
    if (empty())
        printf("-1\n");
    else
        printf("%d\n", deque[front]);
}

// Return rear element
void get_back() {
    if (empty())
        printf("-1\n");
    else
        printf("%d\n", deque[rear]);
}

// Display deque
void display() {
    if (empty()) {
        printf("Empty");
        return;
    }

    for (int i = front; i <= rear; i++) {
        printf("%d", deque[i]);
        if (i < rear)
            printf(" ");
    }
}

int main() {
    int n, value, choice;

    /*
    Operations:
    1 value -> push_front
    2 value -> push_back
    3 -> pop_front
    4 -> pop_back
    5 -> front
    6 -> back
    7 -> empty
    8 -> size
    9 -> display
    */

    scanf("%d", &n);

    while (n--) {
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                scanf("%d", &value);
                push_front(value);
                break;
            case 2:
                scanf("%d", &value);
                push_back(value);
                break;
            case 3:
                pop_front();
                break;
            case 4:
                pop_back();
                break;
            case 5:
                get_front();
                break;
            case 6:
                get_back();
                break;
            case 7:
                printf("%d\n", empty());
                break;
            case 8:
                printf("%d\n", size());
                break;
            case 9:
                display();
                printf("\n");
                break;
        }
    }

    return 0;
}