#include<stdio.h>
#include<conio.h>
int main()
{
    int n,funcall;
    printf("Enter any number  ");
    scanf("%d",&n);
    funcall=sofn(n);
    printf("sum of %d natural number %d",n,funcall);
}
int sofn(int x)
{
    if(x<=1)
    {
        return x;
    }
    else{
        return x+sofn(x-1);
    }
}
