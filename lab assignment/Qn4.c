#include<stdio.h>

struct account
{
    int accID;
    char accName[20];
    int balance;
};

int main()
{
    struct account account;

    printf("Enter Your account ID  :");
    scanf("%d",&account.accID);
    printf("Enter Your account Name:");
    scanf("%s",account.accName);
    printf("Enter Your Balance     :");
    scanf("%d",&account.balance);

    printf("\nYour account ID  :%d",account.accID);
    printf("\nYour account Name:%s",account.accName);
    printf("\nYour Balance     :%d",account.balance);


    return 0;
}
