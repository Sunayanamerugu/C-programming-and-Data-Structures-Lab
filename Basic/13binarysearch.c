/*13.Write a C program that uses both recursive and non recursive binary search functions 
to search for a string in a sorted (ascending order) list of strings. */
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
int recursivebinarysearch(char arr[][50],int low, int high,char key[])
{
    if(low>high)
    return -1;
    int mid=(low+high)/2;
    if(strcmp(arr[mid],key) ==0)
    return mid;
    else if(strcmp(arr[mid],key)> 0)
    return recursivebinarysearch(arr,low,mid-1,key);
    else return recursivebinarysearch(arr,mid+1,high,key);
}
int iterativebinarysearch(char arr[][50],int n, char key[])
{
    int low=0,high=n-1,mid;
    while(low<=high)
    {
        int mid=(low+high)/2;
        int cmp = strcmp(arr[mid], key);
        if(cmp==0)
        return mid;
        else if(cmp<0)
        low=mid+1;
        else
        high=mid-1;
    }
    return -1;
}
void main()
{
    int n, i;
    char key[50],arr[50][50];
    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter %d strings:\n",n);
    for(i=0;i<n;i++)
    scanf("%s",arr[i]);

    bubblesort(arr,n);
    printf("\nEnter sorted array:\n");
    for(i=0;i<n;i++)
    printf("%s ",arr[i]);
    printf("\n");

    printf("\nEnter a key to search: ");
    scanf("%s",&key);

    int pos1= recursivebinarysearch(arr,0,n-1,key);
    int pos2= iterativebinarysearch(arr,n,key);

    if(pos1!=-1)
    printf("Recursive: The key is found at %d\n",pos1);
    else
    printf("Recursive: The key is not found\n");

    if(pos2!=-1)
    printf("Iterative: The key is found at %d\n",pos2);
    else
    printf("Iterative: The key is not found\n");

}
