#include<stdio.h>

int fact(int n)
{
    if(n==1)
        return 1;
    else
        return n*fact(n-1);
}

int main()
{
    int n;
    printf("Enter the number to get Factorial:\n");
    scanf("%d",&n);
    float factorial=fact(n);
    printf("The factorial is : %d",factorial);
}
