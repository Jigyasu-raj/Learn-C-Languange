#include<stdio.h>
#include<conio.h>
int main()
{       int a,b,c;
            printf("Enter any two number");
            scanf("%d%d",&a,&b);
             printf("Before swaping %d\n %d\n",a,b);
             c=a;
             a=b;//swaping using three variable
             b=c;
             printf("After swaping %d\n %d\n",a,b);
          
    
    return 0;

}