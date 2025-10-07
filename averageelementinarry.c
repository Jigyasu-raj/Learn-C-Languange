#include<stdio.h>
#include<conio.h>
int main()
{     int A[10],size;
float sum=0,avg;
printf("Enter size of array   ");
scanf("%d",&size);
printf("Enter array element  ");
for(int i=0;i<size;i++)
{
    scanf("%d",&A[i]);
}
for(int i=0;i<size;i++)
{
    sum=sum+A[i];
}
avg=sum/size;
printf("Average= %f",avg);
    

    return 0;
}