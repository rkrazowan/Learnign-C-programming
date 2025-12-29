#include<stdio.h>
#include<math.h>


int main()
{
    double x,y;
    read:
    printf("Enter the number:");
    scanf("%f",&x);
    if(x<0) goto read;
    y=sqrt(x);
    printf("the %f routed value is: %f\n",x,y);
    goto read;
}

