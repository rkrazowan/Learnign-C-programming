#include<stdio.h>
#define TEMP_NUMBER 5;
int main()
{
    float temp[100],sum,avg;
    int i;
    printf("Enter 5 temperature for a particular day:");
    for(i=0; i<TEMP_NUMBER;i++;)
        scanf("%f",&temp[i]);

    printf("5 temperature is:\n");
    for(i=0;i<= TEMP_NUMBER-1; i++)
        printf("%.2f",temp[i]);
    sum= temp[0];
    for(i=1;i<=TEMP_NUMBER -1;i++)
        sum=sum+temp[i];
    avg= sum/TEMP_NUMBER;
    printf("The average temperature is :%.2f",avg);

    return 0;
