#include<stdio.h>
#include<conio.h>
int main()
{          
    int num,power,result;
    printf("Enter a number and power  ");
    scanf("%d %d",&num,&power);
    result=pow(num,power);
    printf("Result=%d",result);
    return 0;
}
int pow(int x ,int p)
{
    int pr=1;
    for(int i=1;i<=p;i++)
    {
        pr=pr*x;
    }
    return pr;
}
