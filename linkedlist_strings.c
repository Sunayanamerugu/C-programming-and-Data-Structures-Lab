/*3. Write a C Program to perform the following: 
i) create a linked list of names(strings), traverse and display its contents. 
ii) search for a name in the above list, delete it and display its contents. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Node { 
    char name[50]; 
    struct Node *next; 
}*cur,*temp,*head;
                                             
struct Node* create(char n[]) {                              /* Create a new node */
    temp = (struct Node*)malloc(sizeof(struct Node));
    strcpy(temp->name, n);
    temp->next = NULL;
    return temp;
}
void insert( char n[]) {                                      /* Insert at end */
    temp = create(n);
    if (head == NULL){
        head = temp;
        return;
    }
    cur = head;
    while (cur->next != NULL)
        cur = cur->next;
    cur->next = temp;
}
void display() {                                 /* Display list */
    cur = head;
    if (cur== NULL) {
        printf("List is empty.\n");
        return;
    }
    while (cur != NULL) {
        printf("%s -> ", cur->name);
        cur = cur->next;
    }
    printf("NULL\n");
}
void searchDelete(char key[]) {                    /* Search and delete a name */
    cur = head; 
    struct Node*prev = NULL;
    if (cur == NULL) {
        printf("\nName not found.\n");
        return;
    }
    while (cur != NULL && strcmp(cur->name, key) != 0) {
        prev = cur;
        cur = cur->next;
    }
    if (prev == NULL)                                /* If first node is to be deleted */
        head = cur->next;
    else
        prev->next = cur->next;

    free(cur);
    printf("\nName deleted successfully.\n");
}
int main() {
    head = NULL;
    int n, i;
    char name[50], key[50];
    printf("Enter number of names: ");
    scanf("%d", &n);
    for (i =1; i <= n; i++) {
        printf("Enter name %d: ",i);
        scanf("%s", name);   // reads single-word names
        insert(name);
    }
    printf("\nList contents:\n");
    display();
    printf("\nEnter name to search and delete: ");
    scanf("%s", key);
    searchDelete(key);
    printf("\nUpdated List:\n");
    display();
    return 0;
}
