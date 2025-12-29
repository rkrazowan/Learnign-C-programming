#include<stdio.h>
void display(char ch[5][10]);
int main()
{
    while(1)
    {
        char ch[3][20];
        display(ch);
    }
    return 0;
}
void display( char ch[5][10])
{
    FILE *file;
    printf("Enter Student Name:");
    gets(ch[0]);
    printf("Enter Student Id  :");
    gets(ch[1]);
    printf("Enter Blood Group :");
    gets(ch[1]);

    file=fopen("Student_information.text","a");
    fprintf(file,"*Name      :%s\nStudent ID :%s\nBlood Group:%s",ch[0],ch[1],ch[2]);
    fclose(file);
    printf("Your data Has been entered successfully to Our Student Information File\n");

}
