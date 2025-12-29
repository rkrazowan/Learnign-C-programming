#include<stdio.h>
int main()
{
int num1,num2,num3,num4;
    printf("Enter Number :");
    scanf("%d",&num1);
    printf("Enter Number :");
    scanf("%d",&num2);
    printf("Enter Number :");
    scanf("%d",&num3);
    printf("Enter Number :");
    scanf("%d",&num4);

    if(num1>num2 && num1>num3 && num1>num4)
    {
        printf("%d Is the big  Number among this %d,%d,%d,%d ",num1,num1,num2,num3,num4);
    }
    else if(num2>num1 && num2>num3 && num2>num4)
        {
        printf("%d Is the big  Number among this %d,%d,%d,%d ",num2,num1,num2,num3,num4);
        }
    else if(num3>num1 && num3>num2 && num3>num4)
        {
        printf("%d Is the big  Number among this %d,%d,%d,%d ",num3,num1,num2,num3,num4);
        }
    else{
        printf("%d Is the big  Number among this %d,%d,%d,%d ",num4,num1,num2,num3,num4);
        }
return 0;
}
