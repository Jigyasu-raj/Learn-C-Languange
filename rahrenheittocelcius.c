#include<stdio.h>
#include<conio.h>
int main()
{   float f,c;
printf("Enter temperature in fahernheit ");
scanf("%f",&f);
c=(f-32)*5/9;
printf("Temperature in Celcius  %f",c);
printf("\nEnter temperature in Celcius ");
scanf("%f",&c);
f=c*9/5+32;
printf("Temperature in Celcius  %f",f);
    return 0;

}