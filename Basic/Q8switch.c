/*8. Write a C program, which takes two integer operands and one operator from the user,
performs the operation and then prints the result. (Consider the operators +,-,*, /, % and use Switch Statement) */
#include <stdio.h>
void main() {
    int a,b;
    char ch;
    printf("Enter two integer operands:");
    scanf("%d %d",&a,&b);
    printf("Enter any operator:");
    scanf(" %c",&ch);
    switch(ch) {
        case '+':
        printf("The addition is %d",a+b); break;
        case '-':
        printf("The subtraction is %d",a-b); break;
        case '*':
        printf("The multiplication is %d",a*b); break;
        case '/':
        if(b!=0)
        printf("The division is %d",a/b);
        else
        printf("error"); break;
        case '%':
        if(b!=0)
        printf("The modulus is %d",a%b);
        else
        printf("error"); break;
        default:printf("Invalid input");
    }
}