/* 15. Write a C program that uses functions to perform the following: 
i)sort a list of integers in ascending order selection sort. 
ii)search for an integer key recursively in the above sorted list using binary search. */
#include <stdio.h>
void selectionsort(int arr[], int n){
    int i,j,min,temp;
    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[min])
            min=j;
        }
    temp=arr[i];
    arr[i]=arr[min];
    arr[min]=temp;
    }
}
int recursivebinarysearch(int arr[],int low,int high,int key)
{
    if(low>high)
    return -1;
    int mid=(low+high)/2;
    if(arr[mid]==key)
    return mid;
    else if(arr[mid]<key)
    return recursivebinarysearch(arr,mid+1,high,key);
    else
    return recursivebinarysearch(arr,low,mid-1,key);
}
int main(){
    int arr[50],n,i,pos,key;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter %d integers:\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);

    selectionsort( arr, n);
    printf("Sorted array:\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    printf("\n");

    printf("Enter key to search: ");
    scanf("%d",&key);

    pos=recursivebinarysearch(arr,0,n-1,key);
    if(pos!=-1)
    printf("Key is found at %d",pos);
    else printf("Key not found");
    return 0;

}
