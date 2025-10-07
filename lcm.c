#include<stdio.h>
#include<conio.h>
int main()
{     int a,b,lcm;
printf("Enter any two number  ");
scanf("%d %d",&a,&b);
lcm=(a>b)? a:b;
while(1){
    if(lcm%a==0 && lcm%b==0)
     {
             printf("Lcm of %d and %d is %d",a,b,lcm);
               break;
    }  
      lcm++; 
   }
    return 0;
}