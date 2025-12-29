//////////////
#include<stdio.h>

struct person              ////////////////////golobal initilize
{
    char name[20];
    char address[40];
    int age;
    float salary;
};

int main()
{
    struct person person[2];
    int i;
    for(i=0; i<2; i++)
    {
        printf("Enter information For person %d\n",i+1);
        printf("Enter name : ");
        fflush(stdin);
        gets(person[i].name);
        printf("Enter address : ");
        fflush(stdin);
        gets(person[i].address);
        printf("Enter age : ");
        scanf("%d",&person[i].age);
        printf("Enter salary : ");
        scanf("%f",&person[i].salary);
        printf("\n\n");
    }
    for(i=0; i<2; i++)
    {
        printf("Information For person %d\n",i+1);
        printf("\nName    : %s",person[i].name);
        printf("\nAddress : %s",person[i].address);
        printf("\nAge     : %d",person[i].age);
        printf("\nSalary  : %f",person[i].salary);

    }

  getch();
}
