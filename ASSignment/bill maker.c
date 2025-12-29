//////////////RESTURENT BILL MAKER
#include<stdio.h>

struct item
{
    char name[20];
    char type[40];
    int cost;
};

int main()
{
    int n;
    float total=0;
    printf("How many Item Have you Eatten:");
    scanf("%d",&n);
    struct item item[n];
    int i;
    for(i=0; i<n; i++)
    {
        printf("Enter information For %d th iteam\n",i+1);
        printf("\nEnter %dth Item name : ",i+1);
        scanf("%s",item[i].name);
        printf("Enter %dth Item Type : ",i+1);
        scanf("%s",item[i].type);
        printf("Enter %dth Item cost : ",i+1);
        scanf("%d",&item[i].cost);
        printf("\n\n");
        total=total+item[i].cost;
    }

    printf("########### Information For all item ###########");
    for(i=0; i<n; i++)
    {
        printf("\n%dTh Item name : %s",i+1,item[i].name);
        printf("\n%dTh Item type : %s",i+1,item[i].type);
        printf("\n%dTh Item cost : %d",i+1,item[i].cost);
    }
    printf("\nYour Total cost is : %f Taka\n Thank You",total);

  getch();
}
