/*6. Write a C Program to convert a given infix expression into postfix form using stack. */
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 100
char stack[MAX];
int top = -1;
/* Push operation */
void push(char c) {
    if (top == MAX - 1)
        return;
    stack[++top] = c;
}
/* Pop operation */
char pop() {
    if (top == -1)
        return -1;
    return stack[top--];
}
/* Return precedence of operators */
int precedence(char c) {
    switch (c) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
        default: return 0;
    }
}
/* Check if character is operator */
int isOperator(char c) {
    return (c=='+' || c=='-' || c=='*' || c=='/' || c=='^');
}
int main() {
    char infix[MAX], postfix[MAX];
    int i, k = 0;
    char ch, x;
    printf("Enter infix expression: ");
    scanf("%s", infix);
    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];
        /* If operand, add to postfix */
        if (isalnum(ch)) {
            postfix[k++] = ch;
        }
        /* If '(', push */
        else if (ch == '(') {
            push(ch);
        }
        /* If ')', pop until '(' */
        else if (ch == ')') {
            while ((x = pop()) != '(')
                postfix[k++] = x;
        }
        /* If operator */
        else if (isOperator(ch)) {
            while (top != -1 && precedence(stack[top]) >= precedence(ch)) {
                postfix[k++] = pop();
            }
            push(ch);
        }
    }
    /* Pop remaining operators */
    while (top != -1)
        postfix[k++] = pop();
    postfix[k] = '\0';
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
