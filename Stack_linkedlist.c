/*7. Write a C Program to perform the following: 
i) implement a stack ADT using a linked list. 
ii) display the contents of a list of integers in reverse order using the above stack operations.*/
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
} *temp, *cur;

struct Node *top = NULL;

void push(int x) {                                                 /* Push operation */
    temp = (struct Node*)malloc(sizeof(struct Node));
    if (temp == NULL) {
        printf("Stack Overflow\n");
        return;
    }
    temp->data = x;
    temp->next = top;
    top = temp;
}
int pop() {                                                        /* Pop operation */
    if (top == NULL) {
        printf("Stack Underflow\n");
        return -1;
    }
    temp = top;
    int val = temp->data;
    top = top->next;
    free(temp);
    return val;
}
int isEmpty() {                                                  /* Check if stack is empty */
    return top == NULL;
}
int main() {
    int n, i, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        push(val);
    }
    printf("\nList in reverse order:\n");
    while (!isEmpty()) {
        printf("%d ", pop());
    }
    printf("\n");
    return 0;
}
