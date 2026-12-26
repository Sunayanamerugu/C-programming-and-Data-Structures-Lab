/*17. Write a C program that uses bubble sort function to sort a list of strings in 
ascending order. */
#include<stdio.h>
#include<string.h>
void bubblesort(char arr[][50],int n){
    char temp[50];
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(strcmp(arr[j],arr[j+1])>0){
                strcpy(temp,arr[j]);
                strcpy(arr[j],arr[j+1]);
                strcpy(arr[j+1],temp);
            }
        }
    }
}
int main()
{
    int n,i;
    char arr[50][50];
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter %d strings: ",n);
    for(i=0;i<n;i++){
        scanf("%s",arr[i]);
    }
    bubblesort(arr,n);
    printf("Sorted array: ");
    for(i=0;i<n;i++){
    printf("%s ",arr[i]);
    }
    return 0;
}













