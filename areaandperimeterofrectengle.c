#include<stdio.h>
#include<conio.h>
int main()
{
    float l,b,A,P;
    printf("Enter lengh and breath of rectengle   ");
    scanf("%f%f",&l,&b);
    A=l*b;
    P=2*(l+b);
    printf("Area=%f\nperimeter=%f",A,P);
    return 0;
}