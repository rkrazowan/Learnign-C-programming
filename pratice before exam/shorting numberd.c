#include<stdio.h>

int main()
{
    int number[5],i,j,temp;

    printf("Enter numbers :");
    for(i=0;i<5; i++)
    {
        scanf("%d",&number[i]);
    }
    for(i=0;i<5; i++)
    {
        for(j=i;j<5; j++)
        {
            if(number[i]>number[j+1])
            {
                temp=number[i];
                number[i]=number[j+1];
                number[j+1]=temp;
            }
        }
    }

    printf("the array elements is :");
    for(i=0;i<5; i++)
    {
        printf("%d ",number[i]);
    }
    return 0;
}
