#include <stdio.h>
#include <stdlib.h>

#define SIZE 5   // maximum size of circular queue

int queue[SIZE];
int front = -1, rear = -1;

int isFull() {
    return ((front == 0 && rear == SIZE - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}
void enqueue(int value) {
    if(isFull()) {
        printf("Queue is full! Cannot insert %d\n", value);
        return;
    }
    if(front == -1) front = 0;  // first insertion
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    printf("%d inserted into queue.\n", value);
}

void dequeue() {
    if(isEmpty()) {
        printf("Queue is empty! Cannot dequeue.\n");
        return;
    }
    int value = queue[front];
    if(front == rear) {
        // only one element
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
    printf("Dequeued element: %d\n", value);
}

void peek() {
    if(isEmpty()) {
        printf("Queue is empty!\n");
    } else {
        printf("Front element: %d\n", queue[front]);
    }
}

void display() {
    if(isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while(1) {
        printf("%d ", queue[i]);
        if(i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice, value;

    while(1) {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
