#include<stdio.h>
int main()
{
    int sum,count,i;
    sum=count=0;

    for(i=1; i<=100; i++)
    {
        if((i%6==0) && (i%4!=0))
        {
            printf("%d,",i);
            sum=sum+i;
            count++;
        }
    }
    printf("Sum of Numbers is %d\n",sum);
    printf("Count of Numbers is %d\n",count);
}
