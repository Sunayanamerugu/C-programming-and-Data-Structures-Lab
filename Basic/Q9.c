/* 9. Write a C program to find the second largest integer in a list of integers. */
#include <stdio.h>
int main() {
    int n,i,max1,max2;
    printf("Enter the size of the integers: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the list of integers: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    if(arr[0]>arr[1]){
        max1=arr[0];
        max2=arr[1];
    }else {
        max2=arr[0];
        max1=arr[1];
    }
    for(i=2;i<n;i++){
        if(arr[i]>max1){
            max2=max1;
            max1=arr[i];
        }
        else {
        if(arr[i]>max2 && arr[i] != max1)
            max2=arr[i];
        }
    }
    printf("The second largest integer is %d",max2);
    return 0;
}
