#include<stdio.h>

int main()
{
    int i,fibo,first,second,n;
    printf("Enter The number to see fibonacci series:");
    scanf("%d",&n);
    first=0;
    second=1;

    if(n>2)

    {
        printf("%d  %d",first,second);
        i=0;
        while(i<=n)
        {
            fibo=first+second;
            first=second;
            second=fibo;
            printf("  %d ",fibo);
            i++;
        }
    }
    else if(n==2)
        printf("%d %d",first,second);
    else
        printf("Number must be none");




    return 0;
}
