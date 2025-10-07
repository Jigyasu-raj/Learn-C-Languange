#include<stdio.h>
#include<conio.h>
int main()
{
    float p,r,t,si;
    printf("Enter Pincipal    ");
     scanf("%f",&p);
    printf("Enter Rate    ");
     scanf("%f",&r);
    printf("Enter Time  ");
    scanf("%f",&t);
    si=(p*r*t)/100;
    printf("Simple interest=%f",si);
return 0;
}