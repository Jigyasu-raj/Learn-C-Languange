#include<stdio.h>
#include<conio.h>
int main()
{     int rows;
printf("Enter rows  ");
scanf("%d",&rows);
for(int i=1;i<=rows;i++)
{
    for(int j=1;j<=2*(rows-1);j++);
    {
       printf("  ");
    }
     for(int k=1;k<2*i;k++)
     {
        printf("   %d   ",i);
     }
     printf("\n");
}

    return 0;
}