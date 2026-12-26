/*20. Write a C program that uses functions to perform the following: 
i) addition of two matrices  ii) multiplication of two matrices*/
#include<stdio.h>
void readmatrix(int m, int n, int a[10][10]){
    int i,j;
    printf("Enter elements of the matrix %dx%d:\n",m,n);
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
}
void printmatrix(int m,int n, int a[10][10]){
    int i,j;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}
void addmatrix(int m,int n, int a[10][10],int b[10][10],int result[10][10]){
    int i,j;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            result[i][j]=a[i][j]+b[i][j];
        }
    }
}
void multmatrix(int m1, int m2, int n1,int n2, int a[10][10],int b[10][10],int result[10][10]){
    int i,j,k;
    for(i=0;i<m1;i++){
        for(j=0;j<n2;j++){
            result[i][j]=0;
            for(k=0;k<n1;k++){
                result[i] [j]+=a[i][k] * b[k][j];
            }
        }
    }
}
int main(){
    int m1,m2,n1,n2;
    int A[10][10], B[10][10], R[10][10];
    printf("Enter rows and colums of first matrix: ");
    scanf("%d %d", &m1,&n1);
    printf("Enter rows and colums of second matrix: ");
    scanf("%d %d", &m2,&n2);
    printf("\nEnter Matrix A\n");
    readmatrix(m1,n1,A);
    printf("\nEnter Matrix B\n");
    readmatrix(m2,n2,B);
    printf("\nAddition of Matrix\n");
    if(m1==m2&&n1==n2){
        addmatrix(m1,n1,A,B,R);
        printmatrix(m1,n1,R);
    } else {
        printf("Addition not possible");
    }
    printf("\nMultiplication of Matrix \n");
    if(m2==n1){
        multmatrix(m1,n1,m2,n2,A,B,R);
        printmatrix(m1,n2,R);
    } else {
        printf("Multiplication not possilbe");
    }
    return 0;
}