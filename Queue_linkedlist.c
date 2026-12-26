/*8. Write a C Program to perform the following: 
i) implement a queue ADT using a linked list. 
ii) display the contents of a list of integers in fifo order using the above queue operations. */
#include <stdio.h>
#include <stdlib.h>
struct Node { 
    int data; 
    struct Node *next; 
} ;
struct Node*front = NULL;
struct Node *rear = NULL;

void enqueue(int x) {                                              /* Enqueue operation */
    struct Node *temp = (struct Node*)malloc(sizeof(struct Node));
    if (temp == NULL) {
        printf("Queue Overflow\n");
        return;
    }
    temp->data = x;
    temp->next = NULL;
    if (front== NULL){  // first element
        front = rear = temp;
    } else{
    rear->next = temp;
    rear = temp;
    }
}
int dequeue() {                                               /* Dequeue operation */
    if (front == NULL) {
        printf("Queue Underflow\n");
        return -1;
    }
    struct Node *temp = front;
    int val = temp->data;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    free(temp);
    return val;
}
/* Check if queue is empty */
int isEmpty() {
    return front == NULL;
}
/* Display queue */
void display() {
    struct Node *cur = front;
    if (cur == NULL) 
    {printf("Queue is empty\n");
        return;}
    while (cur != NULL) 
    {printf("%d ", cur->data);
        cur = cur->next;}
    printf("\n");
}
int main() {
    int n, i, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        enqueue(val);
    }
    printf("\nQueue contents (FIFO order):\n");
    display();
    return 0;
}
