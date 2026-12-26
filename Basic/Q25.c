/*25. Write a C Program that makes frequency count of all the letters in a given text.*/
#include<stdio.h>
#include<ctype.h>
int main(){
    char ch;
    int lfreq[26]={0};
    int ufreq[26]={0};

    printf("Enter a text(press CTRL+Z):\n");

    while((ch=getchar())!=EOF){
        if(ch>='a'&& ch<='z'){
            lfreq[ch-'a']++;
        }
        else if(ch>='A'&& ch<='Z'){
            ufreq[ch-'A']++;
        }
    }
    printf("Letter frequency:\n");
    for(int i=0;i<26;i++){
        if(lfreq[i]>0)
        printf("The frequency of lowercase letter %c :%d\n",'a'+i, lfreq[i]);
        if(ufreq[i]>0)
        printf("The frequency of uppercase letter %c :%d\n",'A'+i, ufreq[i]);
    }
    return 0;
}