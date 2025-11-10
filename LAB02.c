#include <stdio.h>
#include <string.h>
#define MAX 50   // Maximum size of stack

int stack[MAX];
int top = -1;   // Stack is empty initially

// Function to push an element onto the stack
void push(int value) {
    if (top == MAX - 1) {
        printf("\nStack Overflow! Cannot push %d\n", value);
    } else {
        stack[++top] = value;
        printf("%d pushed onto stack.\n", value);
    }
}

// Function to pop an element from the stack
void pop() {
    if (top == -1) {
        printf("\nStack Underflow! Cannot pop element.\n");
    } else {
        printf("%d popped from stack.\n", stack[top--]);
    }
}

// Function to display the stack
void display() {
    if (top == -1) {
        printf("\nStack is empty.\n");
    } else {
        printf("\nCurrent Stack (Top to Bottom):\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

// Function to check if a string is palindrome using stack
void checkPalindrome() {
    char str[50];
    int len, i, mid, flag = 1;

    printf("\nEnter a string to check palindrome: ");
    scanf("%s", str);
    len = strlen(str);
    top = -1;  // reset stack

    // Push first half of string
    for (i = 0; i < len / 2; i++) {
        push(str[i]);
    }

    // If odd length, skip middle character
    if (len % 2 != 0) {
        i++;
    }

    // Compare second half with stack contents
    for (; i < len; i++) {
        if (str[i] != stack[top--]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("\nThe string '%s' is a Palindrome.\n", str);
    else
        printf("\nThe string '%s' is NOT a Palindrome.\n", str);
}

// Function to demonstrate overflow and underflow
void demonstrateOverflowUnderflow() {
    printf("\n--- Demonstrating Overflow ---\n");
    top = -1;  // reset stack
    for (int i = 0; i <= MAX; i++) {
        push(i);
    }

    printf("\n--- Demonstrating Underflow ---\n");
    for (int i = 0; i <= MAX; i++) {
        pop();
    }
}

int main() {
    int choice, value;

    printf("----- STACK OPERATIONS USING ARRAY -----\n");

    while (1) {
        printf("\nMenu:\n");
        printf("1. Push an Element onto Stack\n");
        printf("2. Pop an Element from Stack\n");
        printf("3. Check Palindrome using Stack\n");
        printf("4. Demonstrate Overflow and Underflow\n");
        printf("5. Display Stack Status\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to push: ");
            scanf("%d", &value);
            push(value);
            break;

        case 2:
            pop();
            break;

        case 3:
            checkPalindrome();
            break;

        case 4:
            demonstrateOverflowUnderflow();
            break;

        case 5:
            display();
            break;

        case 6:
            printf("\nExiting program.\n");
            return 0;

        default:
            printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}