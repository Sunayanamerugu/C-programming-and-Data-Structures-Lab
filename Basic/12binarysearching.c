/* 12.Write a C program that uses both recursive and non recursive binary search functions 
to search for an integer key value in a sorted (ascending order) list of integers.*/ 
#include<stdio.h>
void bubblesort(int arr[],int n){
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }

        }
    }
}
int recursivebinarysearch(int arr[], int low, int high, int key)
{
    if(low>high)
    return -1;
    int mid =(low+high)/2;
    if(arr[mid]==key)
    return mid;
    else if(key<arr[mid])
    return recursivebinarysearch(arr,low,mid-1,key);
    else
    return recursivebinarysearch(arr,mid+1,high,key);
    
}
int iterativebinarysearch(int arr[], int n ,int key)
{
    int low=0,high=n-1,mid;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]==key)
        return mid;
        else if (key<arr[mid])
        high=mid-1;
        else
        low=mid+1;
    }
    return -1;
}
void main()
{
    int arr[50],n,i,key;
    printf("Enter size of integers: ");
    scanf("%d",&n);
    printf("Enter elements:",n);
    for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    bubblesort(arr,n);
    printf("\nSorted array:\n");
    for(i=0;i<n;i++)
    printf("%d\n",arr[i]);

    printf("Enter a key to search:");
    scanf("%d",&key);

    int pos1= recursivebinarysearch(arr,0,n-1, key);
    int pos2= iterativebinarysearch(arr,n, key);

    if(pos1!=-1)
    printf("Recursive: Key found at %d\n",pos1);
    else
    printf("Recursive: Key not found\n");

    if(pos2!=-1)
    printf("Iterative: Key found at %d\n",pos2);
    else
    printf("Iterative: Key not found\n");
}
