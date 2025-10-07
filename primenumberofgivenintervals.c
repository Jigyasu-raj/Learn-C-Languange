#include<stdio.h>
#include<conio.h>
void primenumber(int x);
int main()
{   int lb,ub ,i;
printf("Enter lower bound of interavel ");
scanf("%d",&lb);
printf("Enter upper bound of interavel  ");
scanf("%d",&ub);
printf("prime number\n");
for(i=lb;i<=ub;i++)
{
primenumber(i);
}
    return 0;
}
void primenumber(int x)
{
    int j,count=0;
    
    for(j=1;j<=x;j++)
    {
        if(x%j==0)
        {
             count=count+1;
        }
    }
      if(count==2)
        {
            printf("%d\n",x);
        }
}