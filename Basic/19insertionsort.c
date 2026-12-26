 /*19. Write a C program that uses insertion sort function to sort a list of strings in 
 ascending order. */
 #include<stdio.h>
 #include<string.h>
 void insertionsort(char arr[][50],int n){
    char temp[50];
    for(int i=1;i<n;i++){
        strcpy(temp,arr[i]);
        int j=i-1;
        while(j>=0 && strcmp(arr[j],temp)>0)
        {
            strcpy(arr[j+1],arr[j]);
            j--;
        }
        strcpy(arr[j+1],temp); 
    }
 }
 int main(){
    int n, i;
    char arr[50][50];
    printf("Enter Number of strings: ");
    scanf("%d",&n);
    printf("Enter %d strings:\n",n);
    for(i=0;i<n;i++){
        scanf("%s",arr[i]);
    }
    insertionsort(arr,n);
    printf("Sorted array: ");
    for(i=0;i<n;i++){
    printf("%s ",arr[i]);
    }
    return 0;
 }
