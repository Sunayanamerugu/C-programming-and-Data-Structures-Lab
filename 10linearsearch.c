/*10.Write a C program that uses both recursive and non recursive linear search functions to search for an 
integer key value in a list of integers. */
#include<stdio.h>
int linearsearchiteration(int arr[], int n, int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key)
        return i;
    }
        return -1;
}
int linearsearchrecursive(int arr[], int n, int i, int key){
    if(i==n)
    return -1;
    if(arr[i]==key)
    return i;
    return linearsearchrecursive(arr,n,i+1,key);
}
void main(){
    int n, key;
    printf("Enter size of integers: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter a list of integers: ");
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    printf("Enter the key to search: ");
    scanf("%d",&key);
    int pos1= linearsearchiteration(arr,n,key);
    int pos2= linearsearchrecursive(arr,n,0,key);
    if(pos1!=-1)
    printf("Iterative search: key found at index %d\n",pos1);
    else
    printf("Iterative search: key not found\n");
    if(pos2!=-1)
    printf("Recursive search: key found at index %d\n",pos2);
    else
    printf("Recursive search: key not found\n");
}

