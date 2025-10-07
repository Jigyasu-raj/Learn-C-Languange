#include<stdio.h>
#include<conio.h>
int main()
{    int n1=0,n2=1,n3,num,i=0;
     printf("Enter number for facibocci seris  ");
      scanf("%d",&num);
         printf("Series\n %d  \n  %d" ,n1,n2);
         for(i=0;i<=num;i++)
         {
          n3=n1+n2;
           
          printf("  %d  ",n3);
         n1=n2;
         n2=n3;

          
         }

    return 0;
}