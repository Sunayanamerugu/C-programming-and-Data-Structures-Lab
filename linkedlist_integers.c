/*2. Write a C program to perform the following: 
i) create a linked list of integers. 
ii) reverse the links in the above list, traverse and display its contents and delete an element from keyboard.*/
#include <stdio.h>
#include <stdlib.h>
struct Node { 
    int data; 
    struct Node *next; 
}*head,*cur,*temp;

struct Node* create(int x) {                                    /* Create a new node */
    temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x; 
    temp->next = NULL; 
    return temp;
}
void insert(int x) {                                            /* Insert node at end */
    temp = create(x);
    if (head == NULL) {
        head = temp;
        return;
    }
    cur = head;
    while (cur->next != NULL)
        cur = cur->next;
    cur->next = temp;
}
void display() {                                                     /* Display list */
    cur=head;
    while (cur != NULL) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}
void reverse() {                                                     /* Reverse links of the list */
    struct Node *prev = NULL, *current = head, *next = NULL;
    while (current != NULL) {
        next = current->next;     // store next
        current->next = prev;    // reverse link
        prev = current;          // move prev
        current = next;          // move current
    }
    head = prev;   // new head
}
void searchdelete(int key){
    cur=head;
    struct Node*prev=NULL;
    if(cur==NULL){
        printf("List is empty\n");
        return;
    }
    while(cur!=NULL && cur->data!=key){
        prev=cur;
        cur=cur->next;
    }
    if(prev==NULL)                                   /* If first node is to be deleted */
        head=cur->next;
    else
        prev->next=cur->next;
    free(cur);
    printf("Element deleted");
}
int main() {
    head = NULL;
    int n, i, val,key;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter value %d:",i+1);
        scanf("%d", &val);
        insert(val);
    }
    printf("\nOriginal List:\n");
    display();
    reverse();
    printf("\nReversed List:\n");
    display();
    printf("\nEnter an element to search and delete:\n");
    scanf("%d",&key);
    searchdelete(key);
    printf("\nUpdated list:\n");
    display();
    return 0;
}
