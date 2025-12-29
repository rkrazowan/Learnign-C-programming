#include<stdio.h>


int main()
{
    int n;
    float blance,total_blance,blance_after_1,blance_after_2;

    printf("Entr your blance :");
    scanf("%f",&blance);
    printf("Entr number of year:");
    scanf("%d",&n);

    //if 5 % interest in n th uear so.
    total_blance = blance +(blance *0.05*n);
    blance_after_1 = blance +(blance *0.05*1);
    blance_after_2 = blance +(blance *0.05*2);
    printf("Total blance After 1year intereste = %.2f\n",blance_after_1);///Qb.(1)
    printf("Total blance After 2year intereste = %.2f\n",blance_after_2);///Qb.(2)
    printf("Total blance After %d intereste = %.2f\n",n,total_blance);   ///Qb(3)

    getch();
}
