#include<stdio.h>

int main()
{
    int a,b,c,mini;
    printf("enter three Numbers:");
    scanf("%d%d%d",&a,&b,&c);

    mini=(a<b && a<c)? a : ((b<c)? b:c);
    printf("The minimum is %d",mini);
    getch();
}
