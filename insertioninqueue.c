#include<stdio.h>
int main()
{
    int queue[100],n,front=0,rear, item;
    printf("Enter number of element  ");
    scanf("%d",&n);
    printf("Enter queue element  ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&queue[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("%d\n",queue[i]);
    }
    rear=n-1;
    if(front>=rear)
    {
        printf("overflow");
    }
    else{
        rear=rear+1;
        printf("Enter item to be inserted...  ");
        scanf("%d",&item);
        queue[rear]=item;
        printf("Item inserted....");
    for(int i=0;i<rear;i++)
    {
        printf("%d\n",queue[i]);
    }
    }
    

    return 0;
}