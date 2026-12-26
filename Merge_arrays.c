/*10. Write a C program to merge two sorted arrays of integers to produce a third sorted 
array containing the elements of both the sorted arrays in ascending order. */
#include <stdio.h>
int main() {
    int a[50], b[50], c[100];
    int n1, n2, i = 0, j = 0, k = 0;
    printf("Enter number of elements in Array 1: ");
    scanf("%d", &n1);
    printf("Enter elements in ascending order:\n");
    for (i = 0; i < n1; i++)
        scanf("%d", &a[i]);
    printf("\nEnter number of elements in Array 2: ");
    scanf("%d", &n2);
    printf("Enter elements in ascending order:\n");
    for (j = 0; j < n2; j++)
        scanf("%d", &b[j]);
    i = 0;
    j = 0;
    while (i < n1 && j < n2) {              /* Merge arrays */
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }
    while (i < n1)                          /* Copy remaining elements */
        c[k++] = a[i++];
    while (j < n2)
        c[k++] = b[j++];
    printf("\nMerged Sorted Array:\n");
    for (i = 0; i < k; i++)
        printf("%d ", c[i]);
    printf("\n");
    return 0;
}
