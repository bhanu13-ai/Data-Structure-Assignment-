#include <stdio.h>
#include <string.h>

#define MAX 100
char stack[MAX];
int top = -1;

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

int isBalanced(char expr[]) {
    for(int i = 0; i < strlen(expr); i++) {
        if(expr[i] == '(' || expr[i] == '{' || expr[i] == '[') {
            push(expr[i]);
        } else if(expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {
            if(top == -1) return 0; // no matching opening bracket
            char popped = pop();
            if((expr[i] == ')' && popped != '(') ||
               (expr[i] == '}' && popped != '{') ||
               (expr[i] == ']' && popped != '[')) {
                return 0; // mismatch found
            }
        }
    }
    return (top == -1); // stack should be empty if balanced
}

int main() {
    char expr[MAX];
    printf("Enter an expression: ");
    scanf("%s", expr);

    if(isBalanced(expr)) {
        printf("Balanced Expression\n");
    } else {
        printf("Not Balanced Expression\n");
    }

    return 0;
}
