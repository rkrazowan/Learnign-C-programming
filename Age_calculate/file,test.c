#include<stdio.h>
int main()
{
    int born_day;       //////This variable for born date
    char name[25];
    FILE *file;

    file=fopen("bith_details111.txt","a");
    printf("**********************This program is for calculating Your Age**********************\n");
    //////Collect born date from user.
    printf("Enter Your Name First :");
    gets(name);
    printf("Enter Your Born Date  :");
    scanf("%d",&born_day);

    fprintf(file,"%s ,Birthdate:%d",name,born_day);
    fclose(file);

}
