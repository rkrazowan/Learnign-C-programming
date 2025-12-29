//this program is for get average of n numbers
#include<stdio.h>

int main()
{
    int n,i,sum;
    sum=0;
    float average;

    printf("Enter The Number of Element :");
    scanf("%d",&n);
    //array size from the user
    int num[n];

    for(i=0; i<n; i++)
    {
        printf("\nEnter The %d th Number:",i+1);
        scanf("%d",&num[i]);
    }
    for(int j=0;j<n;j++)
    {
        sum= sum+num[j];
    }
    average=sum/n;
    printf("The avarage of the %d numbers =%.2f",n,average);


    getch();
}
