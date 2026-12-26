/*Assignment 3
1.Write a C program that uses functions to perform the following: 
i)converts infix expression into postfix expression using stack. 
ii)evaluates the postfix expression using stack.*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#define MAX 100
char stack[MAX];
int top = -1;

/* ---------- STACK FUNCTIONS FOR CHAR STACK ---------- */
void push(char c) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = c;
}

char pop() {
    if (top == -1)
        return -1;
    return stack[top--];
}

char peek() {
    if (top == -1)
        return -1;
    return stack[top];
}

/* ---------- HELPER FUNCTIONS ---------- */
int precedence(char c) {
    switch(c) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
        default: return 0;
    }
}

int isOperator(char c) {
    return (c=='+' || c=='-' || c=='*' || c=='/' || c=='^');
}

/* ---------- FUNCTION TO CONVERT INFIX TO POSTFIX ---------- */
void infixToPostfix(char infix[], char postfix[]) {
    int i, k = 0;
    char ch, x;

    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];

        if (isalnum(ch)) {
            postfix[k++] = ch;  // operand goes to output
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while ((x = pop()) != '(')
                postfix[k++] = x;
        }
        else if (isOperator(ch)) {
            while (top != -1 && precedence(peek()) >= precedence(ch))
                postfix[k++] = pop();
            push(ch);
        }
    }

    while (top != -1)
        postfix[k++] = pop();

    postfix[k] = '\0';
}

/* ---------- FUNCTION TO EVALUATE POSTFIX ---------- */
int evaluatePostfix(char postfix[]) {
    int stackInt[MAX];
    int topInt = -1;
    int i;
    char ch;
    int a, b, result;

    for (i = 0; postfix[i] != '\0'; i++) {
        ch = postfix[i];

        if (isdigit(ch)) {  // operand (single digit)
            stackInt[++topInt] = ch - '0';
        }
        else if (isOperator(ch)) {
            b = stackInt[topInt--];
            a = stackInt[topInt--];

            switch(ch) {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;
                case '/': result = a / b; break;
                case '^': result = pow(a, b); break;
            }

            stackInt[++topInt] = result;
        }
    }

    return stackInt[topInt];
}

/* ---------- MAIN FUNCTION ---------- */
int main() {
    char infix[MAX], postfix[MAX];
    int result;

    printf("Enter an infix expression (single-digit operands only): ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("Postfix expression: %s\n", postfix);

    result = evaluatePostfix(postfix);

    printf("Evaluation result: %d\n", result);

    return 0;
}
