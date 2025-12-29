#include<stdio.h>


int main()
{
    int num1,num2,fib,i;
    float n;
    num1=0;
    num2=1;
    printf("Enter the nth value of the fibonacci series: ");
    scanf("%f",&n);
    if(n>2)
    {
        printf("%d  %d",num1,num2);
        for(i=3; i<=n; i++)
        {
            fib=num1+num2;
            num1=num2;
            num2=fib;
            printf("   %d  ",fib);
        }
    }
    else if (n==2)
        printf("%d  %d",num1,num2);
    else
        printf("The value must be geter than 1\n");


}
