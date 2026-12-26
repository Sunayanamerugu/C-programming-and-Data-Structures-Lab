/*3. Write a C program that uses functions to perform the following: 
i)create a binary search tree of integers non recursively. 
ii)traverse the above binary search tree recursively in inorder. 
iii)search for an integer key in the above binary search tree non recursively. */
#include <stdio.h>
#include <stdlib.h>
/* Structure of a BST node */
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
/* ---------- CREATE NEW NODE ---------- */
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}
/* ---------- INSERT NODE NON-RECURSIVELY ---------- */
struct Node* insertNonRecursive(struct Node* root, int data) {
    struct Node* newNode = createNode(data);
    if (root == NULL)
        return newNode;
    struct Node* parent = NULL;
    struct Node* current = root;
    while (current != NULL) {
        parent = current;
        if (data < current->data)
            current = current->left;
        else if (data > current->data)
            current = current->right;
        else
            return root; // duplicate, ignore
    }
    if (data < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;
    return root;
}
/* ---------- INORDER TRAVERSAL RECURSIVE ---------- */
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
/* ---------- SEARCH NON-RECURSIVELY ---------- */
struct Node* searchNonRecursive(struct Node* root, int key) {
    struct Node* current = root;
    while (current != NULL) {
        if (current->data == key)
            return current;  // found
        else if (key < current->data)
            current = current->left;
        else
            current = current->right;
    }
    return NULL; // not found
}
/* ---------- MAIN FUNCTION ---------- */
int main() {
    struct Node* root = NULL;
    int n, i, val, key;
    printf("Enter number of elements to insert in BST: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i+1);
        scanf("%d", &val);
        root = insertNonRecursive(root, val);
    }
    printf("\nInorder traversal of BST:\n");
    inorder(root);
    printf("\n");
    printf("\nEnter key to search in BST: ");
    scanf("%d", &key);
    if (searchNonRecursive(root, key) != NULL)
        printf("Key %d found in BST.\n", key);
    else
        printf("Key %d not found in BST.\n", key);
    return 0;
}
