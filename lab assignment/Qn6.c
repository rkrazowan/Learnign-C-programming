#include <stdio.h>
int main()
{
    char ch;
    printf("Enter The operator:");
    scanf("%s",&ch);
    printf("Enter The Value of the operands a And b:\n");
    double a,b;
    scanf("%lf%lf",&a,&b);
    switch (ch)
    {
    case '+':
        printf("%lf",a+b);
        break;
    case '-':
        printf("%lf",a-b);
        break;
    case '*':
        printf("%lf",a*b);
        break;
    case '/':
        printf("%lf",a/b);
        break;
    }
}
