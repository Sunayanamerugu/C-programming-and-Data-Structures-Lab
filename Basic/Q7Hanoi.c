/* 7. Write a C program that uses a recursive function to solve Towers of Hanoi problem.*/
#include <stdio.h>
void hanoi (int n,char src,char dest,char aux)
{
   if(n==1)
   { printf("Move disk 1 from %c to %c\n",src,dest); 
     return; 
   } else {
   hanoi(n-1,src,aux,dest);
   printf("Move disk %d from %c to %c\n",n,src,dest);
   hanoi(n-1,aux,dest,src);
   }
}
int main()
{
   int n;
   printf("Enter no. of disks:");
   scanf("%d",&n);
   hanoi(n,'A','C','B');
   return 0;
}
