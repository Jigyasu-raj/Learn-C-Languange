#include<stdio.h>
#include<conio.h>
int main()
{     int rows;
printf("Enter rows  ");
scanf("%d",&rows);
//Half pyramid pattern
for(int i=0;i<rows;i++)
{
    for(int j=0;j<=i;j++)
    {
        printf("%d",i);
    }
    printf("\n");

}//  Reverse Half pyramid pattern
for(int i=rows;i>0;i--)
{
    for(int j=0;j<i;j++)
    {
        printf("%d",i);
    }
    printf("\n");

}
    return 0;
}