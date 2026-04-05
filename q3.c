#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int x) {
    stack[++top] = x;
}
int pop() {
    return stack[top--];
}

int peek() {
    return stack[top];
}
int isEmpty() {
    return top == -1;
}

void nextGreaterElement(int arr[], int n) {
    int result[n]; // to store NGE for each element

    for(int i = 0; i < n; i++) {
        result[i] = -1;
    }

    for(int i = 0; i < n; i++) {
        while(!isEmpty() && arr[i] > arr[peek()]) {
            int index = pop();
            result[index] = arr[i];
        }
        push(i);
    }
    for(int i = 0; i < n; i++) {
        printf("%d → %d\n", arr[i], result[i]);
    }
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Next Greater Elements:\n");
    nextGreaterElement(arr, n);

    return 0;
}
