#include<stdio.h>


void main()
{
    int i,sum,n,x;
    sum=0;
    float avarage;
    printf("How many Number u have to get avarage:");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        printf("\nEnter the %dth Number :",i);
        scanf("%d",&x);
        sum=sum+x;
    }

    printf("sum = %d",sum);
    avarage =sum/n;
    printf("\nThe avarage of the %d number is= %.2f",n,avarage);

    getch();
}
