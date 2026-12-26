/*4.Write C program that uses functions to perform the following: 
i)create a binary tree of integers. 
ii)traverse the above binary tree recursively in preorder. 
iii)traverse the above binary tree recursively in inorder. 
iv)traverse the above binary tree recursively in postorder.*/
#include <stdio.h>
#include <stdlib.h>
/* Structure of a binary tree node */
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
/* ---------- FUNCTION TO CREATE NEW NODE ---------- */
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}
/* ---------- FUNCTION TO CREATE BINARY TREE RECURSIVELY ---------- */
struct Node* createBinaryTree() {
    int data;
    struct Node *root;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &data);

    if (data == -1)
        return NULL;

    root = createNode(data);

    printf("Enter left child of %d:\n", data);
    root->left = createBinaryTree();

    printf("Enter right child of %d:\n", data);
    root->right = createBinaryTree();

    return root;
}
/* ---------- PREORDER TRAVERSAL (Root → Left → Right) ---------- */
void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
/* ---------- INORDER TRAVERSAL (Left → Root → Right) ---------- */
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
/* ---------- POSTORDER TRAVERSAL (Left → Right → Root) ---------- */
void postorder(struct Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
/* ---------- MAIN FUNCTION ---------- */
int main() {
    struct Node* root = NULL;

    printf("Create Binary Tree:\n");
    root = createBinaryTree();

    printf("\nPreorder traversal:\n");
    preorder(root);
    printf("\n");

    printf("Inorder traversal:\n");
    inorder(root);
    printf("\n");

    printf("Postorder traversal:\n");
    postorder(root);
    printf("\n");

    return 0;
}
