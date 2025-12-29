0#include<stdio.h>


int main()
{
    int a,b,c;

    printf("Ënter three number:");
    scanf("%d %d %d",&a,&b,&c);

    if(a>b)
    {
        if(a>c)
        {
            printf("The bigger number is :%d\n",a);
        }
        else
        {
            printf("The bigger number is :%d\n",c);
        }
    }
    else
    {
        if(b>c)
        {
            printf("The bigger number is :%d\n",b);
        }
        else
        {
            printf("The bigger number is :%d\n",c);
        }
    }
    ///also finding the smallest number
        if(a<b)
    {
        if(a<c)
        {
            printf("The Smallest number is :%d\n",a);
        }
        else
        {
            printf("The Smallest number is :%d\n",c);
        }
    }
    else
    {
        if(b<c)
        {
            printf("The Smallest number is :%d\n",b);
        }
        else
        {
            printf("The Smallest number is :%d\n",c);
        }
    }



    getch();
}
