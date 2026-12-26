/*Assignment-2 part3
1. Write a C Program for adding two polynomials. Assume that the polynomial is 
represented using a singly linked linear list. */
#include <stdio.h>
#include <stdlib.h>
struct Node { int coeff; int exp; struct Node *next; };
/* Create node */
struct Node* create(int c, int e) {
    struct Node *temp = (struct Node*)malloc(sizeof(struct Node));
    temp->coeff = c; temp->exp = e; temp->next = NULL;
    return temp;
}
/* Insert at end */
void insert(struct Node **head, int c, int e) {
    struct Node *temp = create(c, e);
    if (*head == NULL) {
        *head = temp;
        return;
    }
    struct Node *cur = *head;
    while (cur->next != NULL)
        cur = cur->next;

    cur->next = temp;
}
/* Display */
void display(struct Node *cur) {
    while (cur != NULL) {
        printf("%dx^%d", cur->coeff, cur->exp);
        if (cur->next != NULL)
            printf(" + ");
        cur = cur->next;
    }
    printf("\n");
}
/* Add polynomials */
struct Node* add(struct Node *a, struct Node *b) {
    struct Node *result = NULL;
    while (a != NULL && b != NULL) {
        if (a->exp > b->exp) {
            insert(&result, a->coeff, a->exp);
            a = a->next;
        } else if (a->exp < b->exp) {
            insert(&result, b->coeff, b->exp);
            b = b->next;
        } else {
            insert(&result, a->coeff + b->coeff, a->exp);
            a = a->next; b = b->next;
        }
    }
    while (a != NULL) {
        insert(&result, a->coeff, a->exp);
        a = a->next;
    }
    while (b != NULL) {
        insert(&result, b->coeff, b->exp);
        b = b->next;
    }
    return result;
}
int main() {
    struct Node *poly1 = NULL, *poly2 = NULL, *sum = NULL;
    int n, c, e, i;

    printf("Enter number of terms in Polynomial 1: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        printf("Enter coefficient and exponent %d: ",i);
        scanf("%d %d", &c, &e);
        insert(&poly1, c, e);
    }
    printf("\nEnter number of terms in Polynomial 2: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        printf("Enter coefficient and exponent %d: ",i);
        scanf("%d %d", &c, &e);
        insert(&poly2, c, e);
    }
    printf("\nPolynomial 1: ");
    display(poly1);
    printf("Polynomial 2: ");
    display(poly2);
    sum = add(poly1, poly2);
    printf("Sum Polynomial: ");
    display(sum);
    return 0;
}