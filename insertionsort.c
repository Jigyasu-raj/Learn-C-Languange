#include<stdio.h>
#include<conio.h>
int main()
{
    int a[100],size,i,j,temp;
    printf("Enter size of array   ");
    scanf("%d",&size);
    printf("Enter array element  ");
    for(i=0;i<size;i++)
    {
            scanf("%d",&a[i]);

    }
    for(i=1;i<size;i++)
    {
        temp=a[i];
        j=i-1;
        while(j>=0 && a[j]>temp)//important condition
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
    printf("sorted array ");
    for(i=0;i<size;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}