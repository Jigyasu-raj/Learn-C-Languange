#include<stdio.h>
#include<conio.h>
int main()
{     int n;
printf("Enter any number  ");
scanf("%d",&n);
if(n>0){
    printf("Positive number");
}
else { if(n<0)
         {
    printf("Negative number");
         }
         else {
    printf("zero ");
}
}

    return 0;

}