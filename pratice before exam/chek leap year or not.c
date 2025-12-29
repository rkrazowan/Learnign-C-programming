#include<stdio.h>



int main()
{
    int year;

    printf("Enter the year:");
    scanf("%d",&year);

    if(year%400==0)                     ///  important line have to reminde
        printf("%d Its leap year",year);
    else if(year%4==0 && year%100 !=0)   /// important line have to reminde
        printf("%d Its leap year",year);
    else
        printf("%d Its not leap year",year);

    getch();
    return 0;
}
