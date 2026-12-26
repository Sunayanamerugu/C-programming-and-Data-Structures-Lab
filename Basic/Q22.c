/*22. Write a C program that uses recursive and nonrecursive functions to determine if 
the given string is a palindrome or not. A palindrome is a message that reads the 
same both forwards and backwards. Example for a palindrome is malayalam. */
#include<stdio.h>
#include<string.h>
int iterative(char str[]){
    int left=0;
    int right= strlen(str)-1;
    while(left<right){
        if(str[left]!=str[right])
            return 0;
        left++;
        right--;   
    }
    return 1;
}
int recursive(char str[],int left, int right){
    if(left>=right)
    return 1;
    if(str[left]!=str[right])
    return 0; 
    return recursive(str,left+1,right-1);
}
void main(){
    char str[100]; 
    printf("Enter a string: ");
    scanf("%s",str);
    if( iterative(str))
    printf("Iterative: %s is a Palindrome\n",str);
    else 
    printf("Iterative: It is not a Palindrome\n",str);
    if(recursive(str,0,strlen(str)-1))
    printf("Recursive: %s is a Palindrome\n",str);
    else 
    printf("Recursive: It is not a Palindrome\n",str);
}