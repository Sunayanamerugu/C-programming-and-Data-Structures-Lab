/*2.Write a C program that uses functions to perform the following: 
i)create a binary search tree of integers recursively. 
ii)traverse the above binary search tree recursively in inorder. 
iii)search for an integer key in the above binary search tree recursively. */
#include <stdio.h>
#include <stdlib.h>
/* Structure of a BST node */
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
/* ---------- FUNCTION TO INSERT NODE RECURSIVELY ---------- */
struct Node* insert(struct Node* root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);
    // duplicate values are ignored
    return root;
}
/* ---------- INORDER TRAVERSAL (RECURSIVE) ---------- */
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
/* ---------- SEARCH IN BST (RECURSIVE) ---------- */
int searchBST(struct Node* root, int key) {
    if (root == NULL)
        return 0;  // key not found

    if (root->data == key)
        return 1;  // key found
    else if (key < root->data)
        return searchBST(root->left, key);
    else
        return searchBST(root->right, key);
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
        root = insert(root, val);
    }
    printf("\nInorder traversal of BST:\n");
    inorder(root);
    printf("\n");

    printf("\nEnter key to search in BST: ");
    scanf("%d", &key);

    if (searchBST(root, key))
        printf("Key %d found in BST.\n", key);
    else
        printf("Key %d not found in BST.\n", key);

    return 0;
}
