#include<stdio.h>

int main()
{

    int num[5]={45,23,11,2,5};
    int *ptr,i;
    ptr = &num[0];

    for(i=0; i<5; i++)
    {
        printf("%d\n",*ptr);
        ptr++;
    }
    return 0;
}
