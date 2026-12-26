/*5. Write a C Program to perform the following: 
i) implement a queue ADT using an array. 
ii) display the contents of a list of integers in fifo order using the above queue operations. */
#include <stdio.h>
#define size 50
struct Queue { 
    int arr[size];
    int front, rear; 
};
void initQueue(struct Queue *q) {                   /* Initialize queue */
    q->front = q->rear = -1;
} 
int isEmpty(struct Queue *q) {                      /* Check if queue is empty */
    return q->front == -1 || q->front > q->rear;
}
int isFull(struct Queue *q) {                        /* Check if queue is full */
    return q->rear == size - 1;
}
void enqueue(struct Queue *q, int val) {               /* Enqueue operation */
    if (isFull(q)) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1)
        q->front = 0;
    q->arr[++q->rear] = val;
}
int dequeue(struct Queue *q) {                       /* Dequeue operation */
    if (isEmpty(q)) {
        printf("Queue Underflow\n");
        return -1;
    }
    return q->arr[q->front++];
}
void display(struct Queue *q) {                     /* Display queue */
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return;
    }
    for ( int i = q->front; i <= q->rear; i++)
        printf("%d ", q->arr[i]);
}
int main() {
    struct Queue q;
    int n, i, val;
    initQueue(&q);
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) 
    {   printf("Enter elements %d: ",i);
        scanf("%d", &val);
        enqueue(&q, val); }
    printf("\nQueue contents (FIFO order):\n");
    display(&q);
    return 0;
}
