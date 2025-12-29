//Home work
//This is a program by using if else statement and logical operator between three different number.
/* */

#include<stdio.h>


int main(){
    int a,b,c;

    printf("By use this Program.You will know, is it possible to form a triangle by using three numbers!\n");
    printf("    Please enter the 1st number of a = ");
    scanf("%d",&a);
    printf("    Please enter the 2nd number of b = ");
    scanf("%d",&b);
    printf("    Please enter the 3rd number of c = ");
    scanf("%d",&c);
    printf(" a + b = %d\n     c = %d\n",a+b,c);
    printf("Another Condition\n b + c = %d\n     a = %d\n",b+c,a);
    printf("Another Condition\n a + c = %d\n     b = %d\n",a+c,b);
if(a+b>c || b+c>a || a+c>b )
    {
    printf("yes! You can use these number for create a triangle\n");
    printf("The perimeter of the triangle is (a + b + c) = %d\n",a+b+c);
    }
    else
    {
    printf( "   No! You can't make a triangle by using this type of number \n\n   Please change the number once more...\n\n");
    }
 return 0;

}
