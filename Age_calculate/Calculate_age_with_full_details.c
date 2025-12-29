////This prigraming for calculating You own age
#include<stdio.h>

int main()
{
    int born_day,born_month,born_year;       //////This variable for born date
    int presnt_day,presnt_month,presnt_year;//////p for present date
    int day1,month1,year1,year,month,day;
    char name[25];
    float total_day;
    FILE *file;

    file=fopen("bith_detail's_2020.txt","a");
    printf("**********************This program is for calculating Your Age**********************\n");
    //////Collect born date from user.
    printf("Enter Your Name First :");
    gets(name);
    printf("Enter Your Born Year  :");
    scanf("%d",&born_year);
    printf("Enter Your Born Month :");
    scanf("%d",&born_month);
    printf("Enter Your Born day   :");
    scanf("%d",&born_day);
    ///////present Date from user
    printf("Enter Present Year    :");
    scanf("%d",&presnt_year);
    printf("Enter Present Month   :");
    scanf("%d",&presnt_month);
    printf("Enter Present day     :");
    scanf("%d",&presnt_day);

    ///

    fprintf(file,"*Name        :%s\n Birthday    :%d/%d/%d\n Present Date:%d/%d/%d\n",name,born_year,born_month,born_day,presnt_year,presnt_month,presnt_day);
    fclose(file);
    ///
    if(born_day>presnt_day && presnt_month-1<=born_month)
    {
              /////For Day Calculation
        day1=presnt_day+30;
        presnt_day=day1-born_day;

        ///month Calulation
        if(presnt_month-1<born_month)
        {
            month1=presnt_month-1;
            presnt_month=month1+12;
            month=presnt_month-born_month;
            ////Year Calculate
            year=presnt_year-1;
            year1=year-born_year;
            printf("Hey! %s ..Your Present Age Is %d Years,%d Month,%d Day.",name,year1,month,presnt_day);
            //calculate total day from age
            total_day=(((year1*12)+month)*30+presnt_day);
            printf("\nThat's Means %lf Day",total_day);
        }
        else
        {
            month=presnt_month-born_month;
            ////Year Calculate
            year=presnt_year-born_year;
            printf("Hey! %s..Your Present Age Is %d Year,%d Month,%d Day",name,year,month,presnt_day);
                        //calculate total day from age
            total_day=(((year*12)+month)*30+presnt_day);
            printf("\nThat's Means %lf Day",total_day);

        }
    }
    else if(born_day<presnt_day && born_month>presnt_month)
    {
        day=presnt_day-born_day;
        month=presnt_month+12;
        presnt_month=month-born_month;////print month
        year=presnt_year-1-born_year;
        printf("Hey! %s..Your Present Age Is %d Year,%d Month,%d Day",name,year,presnt_month,day);
                    //calculate total day from age
        total_day=(((year1*12)+presnt_month)*30+day);
        printf("\nThat's Mean %.2f Days",total_day);
    }
    else if(born_day>presnt_day && born_month<presnt_month)
    {
        day=presnt_day+30-born_day;///print day
        month=presnt_month-1-born_month;
        year=presnt_year-born_year;
        printf("Hey! %s..Your Present Age Is %d Year,%d Month,%d Day",name,year,month,day);
                    //calculate total day from age
        total_day=(((year*12)+month)*30+day);
        printf("\nThat's Mean %.2f Days",total_day);
    }
    else
    {
        //Day
        day=presnt_day-born_day;
        //Month
        month=presnt_month-born_month;
        //year
        year=presnt_year-born_year;
        printf("Hey! %s..Your Present Age Is %d Year,%d Month,%d Day",name,year,month,day);
                    //calculate total day from age
        total_day=(((year*12)+month)*30+day);
        printf("\nThat's Mean %f Days",total_day);
    }
    getch();
}
