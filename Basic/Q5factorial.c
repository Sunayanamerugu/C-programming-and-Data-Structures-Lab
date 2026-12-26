/* 5. Write a C program to find the factorial of an integer.*/
#include <stdio.h>
int main()
{
    int i, n;
    long long fact=1;
    printf("Enter a integer: ");
    scanf("%d",&n);
    
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    printf("The factorial of %d is %lld",n,fact);
    return 0;
}