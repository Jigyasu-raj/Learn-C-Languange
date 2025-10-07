#include<stdio.h>
#include<conio.h>
int main()
{    int A[100],size,temp;
    printf("Enter array size  ");
    scanf("%d",&size);
    printf("Enter array element  ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&A[i]);
    }
    for(int i=0;i<size;i++)

    {  for(int j=0;j<size-1;j++)
      {
        if(A[j]>A[j+1])
        {
            temp=A[j];
            A[j]=A[j+1];
            A[j+1]=temp;
            
        }
      }
    }
    for(int i=0;i<size;i++)
    {
      printf("%d\n",A[i]);
    }
    return 0;
}