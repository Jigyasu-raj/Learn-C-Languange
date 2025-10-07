#include<stdio.h>
#include<conio.h>
int main()
{      int a,b;
      printf("Enter first number  ");
      scanf("%d",&a);
      printf("Enter second number  ");
      scanf("%d",&b);
      printf("GCD of %d and %d  is %d",a,b,gcd(a,b));



    return 0;
}
int gcd(int x,int y)
{
    int GCD=((x<y)? x:y);
    while (GCD>0)
    {
        if(x%GCD==0 && y%GCD==0)
        {
               break;
        }
        GCD--;
    }
    return GCD;
    

}