#include <stdio.h>
#include <string.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int item) {
    if (top == MAX - 1)
        printf("\nStack Overflow! Cannot push %d.\n", item);
    else {
        top++;
        stack[top] = item;
        printf("\n%d pushed into stack.\n", item);
    }
}

void pop() {
    if (top == -1)
        printf("\nStack Underflow! Nothing to pop.\n");
    else {
        printf("\n%d popped from stack.\n", stack[top]);
        top--;
    }
}

void display() {
    if (top == -1)
        printf("\nStack is empty.\n");
    else {
        printf("\nStack elements are:\n");
        for (int i = top; i >= 0; i--)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

void checkPalindrome() {
    char str[50], rev[50];
    int i, len;
    printf("\nEnter a string to check palindrome: ");
    scanf("%s", str);
    len = strlen(str);
    top = -1;
    for (i = 0; i < len; i++)
        stack[++top] = str[i];
    for (i = 0; i < len; i++)
        rev[i] = stack[top--];
    rev[i] = '\0';
    if (strcmp(str, rev) == 0)
        printf("\n%s is a Palindrome.\n", str);
    else
        printf("\n%s is not a Palindrome.\n", str);
}

main() {
    int choice, item;
    while (1) {
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n2. Pop\n3. Check Palindrome\n4. Display Stack\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter element to push: ");
                scanf("%d", &item);
                push(item);
                break;
            case 2:
                pop();
                break;
            case 3:
                checkPalindrome();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("\nExiting program...\n");
                return 0;
            default:
                printf("\nInvalid choice! Try again.\n");
 }
}
}
