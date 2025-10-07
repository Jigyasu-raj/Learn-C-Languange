#include<stdio.h>
#include<conio.h>
int main()
{     float a,b,res;
      char op;
     printf("Enter first number  ");
     scanf("%f",&a);
   
     printf("Enter second number ");
     scanf("%f",&b);
       printf("Enter operater + - * /  ");
     scanf("%s" ,&op);
     if(op=='+')
     {
        res=a+b;
        printf("Addition =%f",res);
     }
       if(op=='+')
     {
        res=a+b;
        printf("Addition =%f",res);
     }
       if(op=='-')
     {
        res=a-b;
        printf("Subraction =%f",res);
     }
       if(op=='*')
     {
        res=a*b;
        printf("Multipliciton =%f",res);
     }
       if(op=='/')
     {
        res=a/b;
        printf("Divide =%f",res);
     }

    return 0;
}