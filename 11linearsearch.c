/*11.Write a C program that uses both recursive and non recursive linear search functions to search for a
string in a list of strings. */
#include <stdio.h>
#include <string.h>
int linearsearchrecursive(char a[][50], int n ,char key[], int i )
{
    if(i==n)
    return -1;
    if(strcmp(a[i],key)==0)
    return i;
    return linearsearchrecursive(a, n, key, i+1);
}     
int linearsearchiterative(char a[][50],int n, char key[])
{
     for(int i=0;i<n;i++)
    {
        if(strcmp(a[i],key)==0)
        return i;
    }
    return -1;
}
int main()
{
    int n;
    printf("Enter number of strings: ");
    scanf("%d",&n);
    char arr[n][50];
    printf("Enter a list of strings \n");
    for(int i=0;i<n;i++)
        scanf("%s",arr[i]);
    
    char key[50];
    printf("Enter the key to search: ");
    scanf("%s",key);

    int p1= linearsearchrecursive(arr,n,key,0);
    int p2= linearsearchiterative(arr,n,key);

    if(p1!=-1)
    printf("Recursive search: key found at index %d\n",p1);
    else printf("error\n");

    if(p2!=-1)
    printf("Iterative search: key found at index %d\n",p2);
    else printf("error\n");  
    return 0;
}
