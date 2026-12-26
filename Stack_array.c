/*4. Write a C Program to perform the following: 
i) implement a stack ADT using an array. 
ii) display the contents of a list of integers in reverse order using the above stack operations. */
#include <stdio.h>
#define size 50
struct Stack {
    int arr[size];
    int top;
};
void initStack(struct Stack *s)         /* Initialize stack */
{       
    s->top = -1;
}
int isEmpty(struct Stack *s) {           /* Check if stack is empty */
    return s->top == -1;
}
int isFull(struct Stack *s) {            /* Check if stack is full */
    return s->top == size - 1;
}
void push(struct Stack *s, int val) {      /* Push operation */
    if (isFull(s)) {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++s->top] = val;
}
int pop(struct Stack *s) {              /* Pop operation */
    if (isEmpty(s)) {
        printf("Stack Underflow\n");
        return -1;
    }
    return s->arr[s->top--];
}
int main() {
    struct Stack s;
    int n, i, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    initStack(&s);
    for (i = 1; i <= n; i++) {
        printf("Enter elements %d:\n",i);
        scanf("%d", &val);
        push(&s, val);
    }
    printf("\nstack in reverse order:");
    while (!isEmpty(&s)) {
        printf("%d ",pop(&s));
    }
    return 0;
}
