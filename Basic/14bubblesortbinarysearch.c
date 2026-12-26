/*14. Write a C program that uses functions to perform the following: 
i)sort a list of integers in ascending order bubble sort.
ii)search for an integer key non recursively in the above sorted list using binary search.*/     
#include <stdio.h>
void bubblesort(int arr[],int n)
{   int i,j,temp;
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
             if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp; } } }
}
int iterativebinarysearch(int arr[],int n,int key)
{
    int low=0,high=n-1,mid;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]==key)
        return mid;
        else if(arr[mid]<key)
        low=mid+1;
        else
        high=mid-1;
    }
    return -1;
}
void main()
{
    int arr[50],n,i,key, pos;
    printf("Enter number of elements:");
    scanf("%d",&n);

    printf("Enter %d integers:\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);

    bubblesort(arr,n);
    printf("Sorted array:\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    printf("\n");

    printf("Enter key to search:");
    scanf("%d",&key);

    pos= iterativebinarysearch( arr, n, key);

    if(pos!=-1)
    printf("Key is found at %d",pos);
    else
    printf("Key not found");
}
