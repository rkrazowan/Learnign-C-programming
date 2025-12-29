//Addition oof two number using user define function
#include<stdio.h>

int main()
{
    int num1,num2;
    printf("\nEnter a number       : ");
    scanf("%d",&num1);
    printf("Enter another number : ");
    scanf("%d",&num2);

    int result = sum(num1,num2);

    printf("\nThe sum of (%d + %d) =  %d\n",num1,num2,result);

}
int sum(int num1,int num2)
{
  return num1+num2;
}
