#include <ctype.h>
#include <stdio.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char value) {
    if (top < MAX - 1) {
        stack[++top] = value;
    }
}

char pop(void) {
    return (top >= 0) ? stack[top--] : '\0';
}

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

int is_operator(char op) {
    return op == '+' || op == '-' || op == '*' || op == '/' || op == '^';
}

int main(void) {
    char infix[MAX], postfix[MAX];
    int i, j = 0;
    printf("Enter infix expression: ");
    if (scanf("%99s", infix) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    for (i = 0; infix[i] != '\0'; ++i) {
        char ch = infix[i];
        if (isalnum((unsigned char)ch)) {
            postfix[j++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            while (top >= 0 && stack[top] != '(') {
                postfix[j++] = pop();
            }
            if (top >= 0 && stack[top] == '(') {
                (void)pop();
            }
        } else if (is_operator(ch)) {
            while (top >= 0 && stack[top] != '(' &&
                   precedence(stack[top]) >= precedence(ch)) {
                postfix[j++] = pop();
            }
            push(ch);
        } else {
            printf("Invalid character: %c\n", ch);
            return 1;
        }
    }
    while (top >= 0) {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
