#include <stdio.h>
int findsubarray(int S[], int n1, int T[], int n2){

    for(int i=0;i<=n1-n2;i++){
        int j=0;
        while(j<n2 && S[i+j]==T[j]){
        j++;
        }
        if(j==n2)
        return i;
    }
    return -1;
}
void main(){
    int S[100], T[50];
    int n1,n2;
    printf("Enter the size of Main array S:");
    scanf("%d",&n1);
    printf("Enter Main array of integers:\n");
    for(int i=0;i<n1;i++){
    scanf("%d",&S[i]);
    }
    printf("Enter size of sub array T:");
    scanf("%d",&n2);
    printf("Enter Sub array of integers:\n");
    for(int i=0;i<n2;i++){
    scanf("%d",&T[i]);
    }
    int pos= findsubarray(S,n1,T,n2);
    
    if(pos!=-1)
    printf("The sub array found at index:%d",pos);
    else
    printf("The sub array is not found");
}