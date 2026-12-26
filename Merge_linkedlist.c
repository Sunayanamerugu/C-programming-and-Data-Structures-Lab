/*9. Write a C program to merge two sorted singly linked lists of integers to produce a third 
sorted singly linked list containing the elements of both the sorted lists in ascending order. */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

/* Create new node */
struct Node* createNode(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;
    return temp;
}

/* Insert at end (assume input already sorted) */
void insertEnd(struct Node **head, int x) {
    struct Node* temp = createNode(x);

    if (*head == NULL) {
        *head = temp;
        return;
    }

    struct Node* cur = *head;
    while (cur->next != NULL)
        cur = cur->next;

    cur->next = temp;
}

/* Display list */
void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

/* Merge two sorted lists */
struct Node* mergeSorted(struct Node *l1, struct Node *l2) {
    struct Node *result = NULL, *tail = NULL;

    /* Initialize result */
    if (l1 == NULL) return l2;
    if (l2 == NULL) return l1;

    if (l1->data <= l2->data) {
        result = tail = l1;
        l1 = l1->next;
    } else {
        result = tail = l2;
        l2 = l2->next;
    }
    /* Merge remaining nodes */
    while (l1 != NULL && l2 != NULL) {
        if (l1->data <= l2->data) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }

    /* Attach remaining nodes */
    if (l1 != NULL)
        tail->next = l1;
    else
        tail->next = l2;

    return result;
}

int main() {
    struct Node *list1 = NULL, *list2 = NULL, *merged = NULL;
    int n1, n2, i, val;

    printf("Enter number of elements in List 1: ");
    scanf("%d", &n1);
    printf("Enter elements in ascending order:\n");
    for (i = 0; i < n1; i++) {
        scanf("%d", &val);
        insertEnd(&list1, val);
    }

    printf("\nEnter number of elements in List 2: ");
    scanf("%d", &n2);
    printf("Enter elements in ascending order:\n");
    for (i = 0; i < n2; i++) {
        scanf("%d", &val);
        insertEnd(&list2, val);
    }

    printf("\nList 1:\n");
    display(list1);

    printf("List 2:\n");
    display(list2);

    merged = mergeSorted(list1, list2);

    printf("\nMerged Sorted List:\n");
    display(merged);

    return 0;
}
