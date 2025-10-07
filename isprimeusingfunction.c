#include<stdio.h>
#include<conio.h>
int count=0;
int main()
    {
        int n,funcall;
        printf("Enter any number");
        scanf("%d",&n);
        funcall=isPrime(n);
        if(count==2)
        {
            printf("Prime number %d",funcall);
        }
        else
        {
             printf("Not a prime number");
        } 
        return 0;       
    }
    int isPrime(int x)
    {    
         for(int i=1;i<=x;i++)
    {
        if(x%i==0)
        {
            count=count+1;
        }
        
    }
    
    }
