#include<stdio.h>

int funtcion1(int num1,int num2,int num3)
{
    return num1+num2+num3;
}


int main()
{
    int num1,num2,num3,sum;

    printf("\nEnter The First number = ");
    scanf("%d",&num1);
    printf("\nEnter The Second number = ");
    scanf("%d",&num2);
    printf("\nEnter The Third number = ");
    scanf("%d",&num3);

    sum=funtcion1(num1,num2,num3);
    printf("\nThe sumation  of the three numbers   =",sum);

}
