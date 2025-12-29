///making a calander
#include<stdio.h>

int getfirstday_ofthe_year(int year)
{
    int day = (year*365 + ((year-1)/4)-((year-1)/100)+((year-1)/400))%7;
    return day;
}

int main()
{
    int i,j,total_days,week_day=0,new_linecounter=0;
    char *month[]={"January","February","March","April","May","June","July","August","September","October","November","December"};
    int days_in_month[]={31,28,31,30,31,30,31,31,30,31,30,31};
    int year;

    printf("Enter Your Favourite Year: ");
    scanf("%d",&year);
    printf("\n===============Welcome to %d===============\n\n",year);
    ///Check leap Year
    if((year %4==0 && year %100 != 0) || (year %400 ==0))
    {
        days_in_month[1]=29;
    }
    week_day=getfirstday_ofthe_year(year);
    ///For printing the  month and the day value
    for(i=0;i<12;i++)
    {
        printf("\n-------------------%s-------------------\n",month[i]);
        printf("\n   Sun  Mon  Tue  Wed  Thu  Fri  Sat\n\n");

        for(new_linecounter =1; new_linecounter<= week_day; new_linecounter++)
        {
            printf("     ");
        }
        total_days=days_in_month[i];
        for(j=1;j<=total_days;j++)
        {
            printf("%5d",j);
            week_day++;
            if(week_day>6)
            {
                week_day=0;
                printf("\n");
            }
        }
    }
    getch();
    return 0;
}
