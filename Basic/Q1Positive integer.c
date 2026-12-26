 /*1. Write a C program to find the sum of individual digits of a positive integer.*/
#include <stdio.h>
int main(){
   int n,sum=0,digit;
   printf("Enter a positive integer:");
   scanf("%d",&n);
   while(n>0)
   {
   digit=n%10;
   sum=sum+digit;
   n=n/10;
   }
   printf("Sum of individual digits=%d",sum);
   return 0;
}