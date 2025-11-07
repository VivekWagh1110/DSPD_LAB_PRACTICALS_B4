#include <stdio.h>
#define MAX 5

char queue[MAX];
int front = -1, rear = -1;

void insert(char item) {
    if (rear == MAX - 1)
        printf("\nQueue Overflow! Cannot insert %c.\n", item);
    else {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = item;
        printf("\n%c inserted into queue.\n", item);
    }
}

void delete() {
    if (front == -1 || front > rear)
        printf("\nQueue Underflow! Nothing to delete.\n");
    else {
        printf("\n%c deleted from queue.\n", queue[front]);
        front++;
    }
}

void display() {
    if (front == -1 || front > rear)
        printf("\nQueue is empty.\n");
    else {
        printf("\nQueue elements are:\n");
        for (int i = front; i <= rear; i++)
            printf("%c ", queue[i]);
        printf("\n");
    }
}

main() {
    int choice;
    char item;
    while (1) {
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Insert\n2. Delete\n3. Display Queue\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter character to insert: ");
                scanf(" %c", &item);
                insert(item);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("\nExiting program...\n");
                return 0;
            default:
                printf("\nInvalid choice! Try again.\n");
 }
}
}
