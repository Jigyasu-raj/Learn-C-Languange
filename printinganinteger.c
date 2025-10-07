#include<stdio.h>
#include<conio.h>
int main()
{      int N;
    printf("Enter any integer");
    scanf("%d",&N);
    printf(" Printing value %d",N);
    printf(" Printing value %d",&N);
    return 0;
}