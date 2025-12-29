/
#include<stdio.h>

int squre(int num)
{
    return num*num;
}
int main()
{
    int num;
    printf("Please Enter integer number : ");
    scanf("%d",&num);

    int result = squre(num);

    printf("The squre of the number is = %d",result);
}

*/


/////another style
/////whithout using return types
/*
#include<stdio.h>

void squre(int num)
{
   printf("The squre of the number is = %d",num*num);
}

int main()
{
    int num;
    printf("Please Enter integer number : ");
    scanf("%d",&num);

    int result = squre(num);


}

*/
