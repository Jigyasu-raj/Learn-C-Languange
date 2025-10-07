#include<stdio.h>
#include<conio.h>
int main()
{       int n,count=0,i;
printf("Enter number   ");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
    if(n%i==0)
    {
        count=count+1;
    }
}
if(count==2){
printf("Number is prime ");
}
else {
    printf("Number is not prime");
}
   
    return 0;
}