#include<stdio.h>

void sum(int num1,int num2,int num3)
{
    printf("The sum of the three numbers = %d ",num1+num2+num3);
}

void sup(int num1,int num2,int num3)
{
    printf("\nThe subtraction is = %d ",num1-num2-num3);
}

int main()
{

    sum(10,20,30);
    sup(20,30,40);

}

