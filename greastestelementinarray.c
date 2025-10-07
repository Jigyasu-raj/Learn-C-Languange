#include<stdio.h>
#include<conio.h>
int main()
{     int A[10],size,max;
printf("Enter array size  ");
scanf("%d",&size);
printf("Enter array element  ");
for(int i=0;i<size;i++)
{
    scanf("%d",&A[i]);
}
max=A[0];
for(int i=0;i<size;i++)
{
    if(A[i]>max)
    {
        max=A[i];
    }
}
printf("Greatest element  %d",max);
    return 0;
}