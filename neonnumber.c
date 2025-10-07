#include<stdio.h>
#include<conio.h>
int main()
{      int n,square,rem,sum=0;
printf("Enter the number ");
scanf("%d",&n);
square=n*n;
while(n>0)
{
    rem=square%10;
    sum=sum+rem;
    square=square/10;
}
if(sum==n)
{
    printf("Neon number");

}
else{
    printf("Not Neon number   ");
}

    return 0;
}