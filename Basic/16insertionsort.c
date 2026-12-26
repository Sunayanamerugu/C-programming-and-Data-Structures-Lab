/* 16. Write a C program that uses insertion sort function to sort a list of integers in 
ascending order.*/
#include<stdio.h>
void insertionsort(int arr[],int n){               
    for (int i=1;i<n;i++){
        int temp=arr[i];
        int j=i-1;
        while( j>=0 && arr[j]>temp)
        {
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=temp;
    }
}
int main()
{
    int arr[50],n,i;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter %d integers: ",n);
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);

    insertionsort(arr,n);
    printf("Sorted array:\n");
    for(i=0;i<n;i++){
    printf("%d ",arr[i]);
    }
    return 0;
}
