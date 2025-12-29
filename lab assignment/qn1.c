#include<stdio.h>

int main()
{
    int n[10],count=0,i;

    printf("Enter Ten Numbers:\n");
    for(i=0; i<10; i++)
    {
        scanf("%d",&n[i]);
    }

    printf("The ODD Numbers are :\n",count);
    for(i=0; i<10; i++)
    {
        if(n[i]%2!=0)
        {
            printf("%d\n",n[i]);
            count++;
        }
    }
    printf("\nThe total ODD Number is :%d",count);



    return;
}
