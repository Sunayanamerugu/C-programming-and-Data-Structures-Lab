/* 6. Write a C program that uses recursive and non recursive functions to find the GCD 
(greatest common divisor) of two integers. Develop a menu driven program.*/
#include <stdio.h>
int gcd_nonrec(int a,int b){
    while(b!=0){
        int temp=b; b=a%b;a=temp;
    }
    return a;
}
int gcd_rec(int a, int b){
    if(b==0){
        return a;
    }else{
    return gcd_rec(b, a%b);} 
}
int main(){
    int a,b,ch;
    printf("Enter Two integers: ");
    scanf("%d %d",&a,&b);
    printf("\nMenu:\n");
    printf("1.GCD using Non-Recursive Function:\n");
    printf("2.GCD using Recursive Function:\n");
    printf("Enter Choice:");
    scanf("%d",&ch);
    if(ch==1)
    { printf("GCD(Non-Recursive): %d\n",gcd_nonrec(a,b)); }
    else if(ch==2)
    { printf("GCD(Recursive): %d\n",gcd_rec(a,b));     }
    else{ printf("Not valid"); }
    return 0;
}
