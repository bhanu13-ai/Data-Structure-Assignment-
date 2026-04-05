#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push function
void push(char c) {
    if(top < MAX - 1) {
        stack[++top] = c;
    }
}
char pop() {
    if(top >= 0) {
        return stack[top--];
    }
    return '\0'; // return null character if stack is empty
}

int main() {
    char str[MAX];
    printf("Enter a string: ");
    scanf("%s", str);

    int len = strlen(str);

    for(int i = 0; i < len; i++) {
        push(str[i]);
    }

    printf("Reversed string: ");
    for(int i = 0; i < len; i++) {
        printf("%c", pop());
    }

    return 0;
}
