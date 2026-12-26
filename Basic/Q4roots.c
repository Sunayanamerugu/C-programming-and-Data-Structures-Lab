/*4. Write a C program to find the roots of a quadratic equation. */
#include <stdio.h>
#include <math.h>
int main()
{
    float a,b,c,D,rt1,rt2,rp,ip;
    printf("Enter the coefficients a,b,c:");
    scanf("%f %f %f",&a,&b,&c);
    D=b*b-4*a*c;
    if(D>0)
    {
        rt1=-b-sqrt(D)/(2*a);
        rt2=-b+sqrt(D)/(2*a);
        printf("Distinct roots= %.2f,%.2f",rt1,rt2);
    }
    else if(D==0)
    {
        rt1=rt2=-b-sqrt(D)/(2*a);
        printf("Equal roots=%.2f,%.2f",rt1,rt2);
    }
    else
    {
        rp=-b/(2*a);
        ip=sqrt(-D)/(2*a);
        printf("Complex roots= %.2f-%.2fi, %.2f+%.2fi",rp,ip,rp,ip);
    }
    return 0;
}
