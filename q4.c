#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

// Queue implementation
char queue[MAX][50];  // each document name up to 50 chars
int front = 0, rear = -1;

void addDocument(char doc[]) {
    if(rear == MAX - 1) {
        printf("Queue is full! Cannot add document.\n");
    } else {
        rear++;
        strcpy(queue[rear], doc);
        printf("Document '%s' added to queue.\n", doc);
    }
}

void printDocument() {
    if(front > rear) {
        printf("No documents to print.\n");
    } else {
        printf("Printing document: %s\n", queue[front]);
        front++;
    }
}

void displayQueue() {
    if(front > rear) {
        printf("No pending documents.\n");
    } else {
        printf("Pending documents:\n");
        for(int i = front; i <= rear; i++) {
            printf("%s\n", queue[i]);
        }
    }
}

int main() {
    int choice;
    char doc[50];

    while(1) {
        printf("\n--- Printer Queue Menu ---\n");
        printf("1. Add Document\n");
        printf("2. Print Document\n");
        printf("3. Display Pending Documents\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter document name: ");
                scanf("%s", doc);
                addDocument(doc);
                break;
            case 2:
                printDocument();
                break;
            case 3:
                displayQueue();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
