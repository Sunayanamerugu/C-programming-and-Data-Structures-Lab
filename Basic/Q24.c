/* 24. Write a C program to count the lines, words and characters in a given text.*/
#include<stdio.h>
#include<ctype.h>
int main(){
    char ch;
    int lines=0, characters=0, words=0;
    int inword=0;
    printf("Enter a text(press CTRL+Z to end input):\n");

    while((ch=getchar())!=EOF){
            characters++;
        if(ch =='\n')
            lines++;

        if(isspace(ch)){
        inword=0;
        }
        else if (inword==0){
            inword=1;
            words++;
        }
    }
    printf("\ncharacters:%d",characters);
    printf("\nlines:%d",lines);
    printf("\nwords:%d",words);

    return 0;

}
