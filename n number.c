#include<stdio.h>


int main()
{
    int n,i;
    float sum;
    sum=0;
    printf("Enter the Number:");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        sum=sum+1/(float)n;
        printf("%d %.4f\n",i,sum);

    }
    return 0;

}
