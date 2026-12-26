/*23. Write a C program that displays the position or index in the string S where the string 
T begins, or – 1 if S doesn’t contain T.*/
#include<stdio.h>
#include<string.h>
int findsubstring(char S[],char T[])
{
    int lenS= strlen(S);
    int lenT= strlen(T);
    
    for(int i=0;i<=lenS-lenT;i++){
        int j=0;
        while(j<lenT && S[i+j]==T[j]){
            j++;
    }
    if(j==lenT)
    return i;
    }
    return -1;
}
int main(){
    char S[100], T[50];
    printf("Enter Mainstring(S): \n");
    scanf("%s",S);
    printf("Enter Substring(T): \n");
    scanf("%s",T);

    int pos= findsubstring(S,T);

    if(pos==-1)
    printf("Substring not found\n");
    else
    printf("Substring is found at index: %d\n",pos);
    
}