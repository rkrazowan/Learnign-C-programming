#include<stdio.h>

int main()
{
    int loop1,input,loop2,f;
    for(loop1=1;; loop1++)
    {
        f=1;
        printf("\nYou can find factorial of any number expect '0'\nWrite the number for get factoria '!'");
        printf("\nIf you don't need that for exit press '0'\n");
        scanf("%5d",&input);
        if (input == 0)
            break;
        else
        {
            for(loop2=1; loop2<=input; loop2++)
            {
                f=f*loop2;
            }
            printf("factorial of %d = %d",input,f);
        }


    }
    printf("\nYou Exit!!");

    return 0;
}
