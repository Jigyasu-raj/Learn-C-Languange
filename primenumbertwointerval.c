#include<stdio.h>
#include<conio.h>
int count=0;
int main()
{
    int n1,n2,funcall;
    printf("Enter first interval ");
    scanf("%d",&n1);
    printf("Enter interval interval ");
    scanf("%d",&n2);
    for(int i=n1;i<=n2;i++)
    {
    funcall=isPrime(i);
    }
    printf(funcall);
return 0;    
}
int isPrime(x)
{
    for(int i=1;i<=x;i++)
    {
              if(x%i==0)
              {
                count==count+1;
              }
             
    }
     if(count==2)
              {
                return x;
              }
              else{
                return 0;
                
              }
}