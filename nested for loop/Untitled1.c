#include<stdio.h>
int main()
{
    int a,b,c;
    long double f;
    for(a=1;;a++)
    {
        f=1;
        printf("\nIf you want to get factorial of any number except (0) write the number and if you want to exit write (0):\n");
        scanf("%d",&b);
        if(b==0)
            break;
        else
            for(c=1;c<=b;c++)
            {
                f=f*c;
            }
            printf("factorial of %d is = %lf",b,f);
    }
    printf("you exit!");
    return 0;
}
