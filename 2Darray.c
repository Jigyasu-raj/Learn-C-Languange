#include<stdio.h>
#include<conio.h>
int main()
{   int A[10][10],row,column;
printf("Enter number of row");
scanf("%d",&row);
printf("Enter number of column");
scanf("%d",&column);
printf("Enter array element  ");
for(int i=0;i<row;i++)
{
    for(int j=0;j<column;j++)
    {
        scanf("%d",&A[i][j]);
    }
}
printf("Array element  ");
for(int i=0;i<row;i++)
{
    for(int j=0;j<column;j++)
    {
        printf(" %d",A[i][j]);
    }
    printf("\n");
}

    return 0;
}