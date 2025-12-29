
#include<stdio.h>
#include<math.h>

int main()
{
    int born_day,born_month,born_year;       //////This variable for born date
    int presnt_day,presnt_month,presnt_year;//////p for present date
    int day,month,year;
    float total_day;

    printf("**********************This program is for calculating Your Age**********************\n");
    //////Collect born date from user.

    printf("Enter Your Birth Date like this way: xx/xx/xxxx\n");
    printf("Your Birth Date :");
    scanf("%d/%d/%d",&born_day,&born_month,&born_year);
    ///////present Date from user
    printf("Enter Present Date Also like this way:xx/xx/xxxx\n");
    printf("Present Date    :");
    scanf("%d/%d/%d",&presnt_day,&presnt_month,&presnt_year);
    if(born_day>presnt_day && presnt_month-1<=born_month)
    {
              /////For Day Calculation
        day=presnt_day+30-born_day;

        ///month Calulation
        if(presnt_month-1<born_month)
        {
            month=presnt_month-1+12-born_month;
            ////Year Calculate
            year=presnt_year-1-born_year;
            printf("Hey! Your Present Age Is: %d Years,%d Months,%d Days.",year,month,day);
            //calculate total day from age
            total_day=(((year*12)+month)*30+day);
            printf("\nThat's Means %lf Day",total_day);
        }
        else
        {
            month=presnt_month-born_month;
            ////Year Calculate
            year=presnt_year-born_year;
            printf("Hey!Your Present Age Is: %d Years,%d Months,%d Days",year,month,day);
                        //calculate total day from age
            total_day=(((year*12)+month)*30+day);
            printf("\nThat's Means %lf Day",total_day);

        }
    }
    else if(born_day<presnt_day && born_month>presnt_month)
    {
        day=presnt_day-born_day;
        month=presnt_month+12-born_month;////print month
        year=presnt_year-1-born_year;
        printf("Hey!Your Present Age Is: %d Years,%d Months,%d Days",year,month,day);
                    //calculate total day from age
        total_day=(((year*12)+month)*30+day);
        printf("\nThat's Mean %lf Days",total_day);
    }
    else if(born_day>presnt_day && born_month<presnt_month)
    {
        day=presnt_day+30-born_day;///print day
        month=presnt_month-1-born_month;
        year=presnt_year-born_year;
        printf("Hey!Your Present Age Is: %d Years,%d Months,%d Days",year,month,day);
                    //calculate total day from age
        total_day=(((year*12)+month)*30+day);
        printf("\nThat's Mean %lf Days",total_day);
    }
    else
    {
        //Day
        day=presnt_day-born_day;
        //Month
        month=presnt_month-born_month;
        //year
        year=presnt_year-born_year;
        printf("Hey!Your Present Age Is %d Years,%d Months,%d Days",year,month,day);
                    //calculate total day from age
        total_day=(((year*12)+month)*30+day);
        printf("\nThat's Mean %lf Days",total_day);
    }

    getch();
}

