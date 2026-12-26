/* 21. Write a C program that uses functions to perform the following operations: 
i) to insert a sub-string into a given main string from a given position. 
ii) to delete n characters from a given position in a given string.*/
#include<stdio.h>
#include<string.h>
void insert(char mainstr[], char substr[], int pos)  
{
    int i;
    char temp[100];
    for(i=0;i<pos;i++)
    {
        temp[i]=mainstr[i];
    }
    temp[i]='\0';
    strcat(temp,substr);
    strcat(temp,mainstr+pos);
    strcpy(mainstr,temp);
}
void delete(char mainstr[], int n, int pos){
    int i = pos;
    while(mainstr[i+n]!='\0'){
        mainstr[i]=mainstr[i+n];
        i++;
    }
    mainstr[i]='\0';
}
void main(){
    char substr[50],mainstr[100];
    int i,n,pos;
    printf("Enter Main String: ");
    fgets(mainstr, 100, stdin);
    mainstr[strcspn(mainstr, "\n")] = '\0'; 
    printf("Enter Sub string: ");
    fgets(substr, 100, stdin);
    substr[strcspn(substr, "\n")] = '\0'; 
    
    printf("Enter position to insert:");
    scanf(" %d",&pos);

    insert(mainstr,substr,pos);
    printf("After insertion: %s\n",mainstr);

    printf("Enter postion to delete: ");
    scanf(" %d",&pos);
    printf("Enter no. of characters to delete: ");
    scanf(" %d",&n);

    delete(mainstr,n,pos);
    printf("After deletion: %s\n",mainstr);
}