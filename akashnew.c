/*#include<stdio.h>

    int i,num;
    float temp[50];

int main()
{
    int i,num;
    printf("Enter the number you want to calculate= ");
    scanf("%d",&num);
    printf(" %d Number of Temperature you want to Calulate\n",num);
    for(i=0; i<num; i++)
    {
        printf("Enter %d th Temperature= ",i+1);
        scanf("%f",&temp[i]);
    }

    printf("The %d Temperature's are : ",num);
    for(i=0; i<num; i++)
        printf("%.2f,",temp[i]);

    display(temp);

    getch();
}
void display(float temp[])
{
    float sum,avg;
    int i;
    sum = temp[0];
    for(i=1; i<num; i++)
        sum = sum + temp[i];
    avg = sum/num;
    printf("\n");
    printf("Average Number is : %.2f",avg);
}
*/

#include<stdio.h>

int main()
{
    float temp[50];
    int i;
     printf(" 5 Temperature You can Calculate\n");
    for(i=0; i<5; i++)
    {
         printf("Enter %d th Temperature : ",i+1);
         scanf("%f",&temp[i]);
    }

    printf("The 5 Temperature's are : ");
    for(i=0; i<5; i++)
        printf("%.2f,",temp[i]);

    display(temp);

    getch();
}
void display(float x[])
{
    float sum,avg;
    int i;
    sum = x[0];
    for(i=1; i<5; i++)
        sum = sum + x[i];
    avg = sum/5;
    printf("\nAverage Number is : %.2f",avg);
}




