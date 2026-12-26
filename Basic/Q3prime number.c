 /*3. Write a C program to generate all the prime numbers between 1 and n, where n is a 
    value supplied by the user.*/
    #include <stdio.h>
    int main()
    {
        int n,i,j,a;
        printf("Enter a number: ");
        scanf("%d",&n);
        printf("The prime numbers between 1 and %d are\n",n);
        for(i=2;i<=n;i++)
        {    a=1; //assume prime
            for(j=2;j<=i/j;j++)
            {
                if(i%j==0){
                    a=0;
                    break; }
            }
            if(a==1) { printf("%d\n",i); }
        }
        return 0;
    }