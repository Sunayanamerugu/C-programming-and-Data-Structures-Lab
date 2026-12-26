/* 18. Write a C program that uses selection sort function to sort a list of strings in 
 ascending order. */
#include<stdio.h>
#include<string.h>
void selectionsort(char arr[][50], int n){
     int i,j;
     char temp[50];
     for(int i=0;i<n-1;i++){
        int min=i;
        for(j=i+1;j<n;j++){
                if(strcmp(arr[j],arr[min])<0){
                min=j;
                }
        }
        strcpy(temp,arr[i]);
        strcpy(arr[i],arr[min]);
        strcpy(arr[min],temp); 
      } 
} 
int main(){
        int i,n;
        char arr[50][50];
        printf("Enter number of strings: ");
        scanf("%d",&n);
        printf("Enter %d strings: ",n);
        for(i=0;i<n;i++)
        {
        scanf("%s",arr[i]);
        }
        selectionsort(arr,n);
        printf("Sorted array: ");
        for(i=0;i<n;i++)
        {
        printf("%s ",arr[i]);
        }
        return 0;       
}
 
 
