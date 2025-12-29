#include<stdio.h>


int main()
{
    int a[50];
    int i,num;
    float avg,sum;
    sum=0;

    printf("Enter The Number for find the avarage =");
    scanf("%d",&num);

    for(i=0; i<num; i++)
    {
        printf("Enter the %d Number =",i+1);
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }

    avg=sum/num;
    printf("The average of the %d th Number = %f",num,avg);




    getch();
}
