/* 2. Fibonacci sequence is defined as follows: the first and second terms in the sequence 
are 0 and 1.Subsequent terms are found by adding the preceding two terms in the 
sequence. Write a C program to generate the first n terms of the sequence.*/ 
#include <stdio.h>
int main()
{
    int i,n,a=0,b=1,c;
    printf("Enter number of terms:");
    scanf("%d",&n);
    if (i>=0) printf("The first term is %d\n",a);
    if (i>=1) printf("The second term is %d\n",b);

    for(i=3;i<=n;i++)
    {
        c=a+b;
        printf("%d\n",c);
        a=b;
        b=c;

    }
    return 0;
}