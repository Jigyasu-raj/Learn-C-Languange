#include<stdio.h>
#include<conio.h>
int main()
{     int A[10],size,min;
printf("Enter array size  ");
scanf("%d",&size);
printf("Enter array element  ");
for(int i=0;i<size;i++)
{
    scanf("%d",&A[i]);
}
min=A[0];
for(int i=0;i<size;i++)
{
    if(A[i]<min)
    {
        min=A[i];
    }
}
printf("Smallest  element  %d",min);
    return 0;
}