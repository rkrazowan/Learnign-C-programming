#include <stdio.h>
int main()
{
    char str [5];
    gets(str);
    //int digit;
    //printf("Ener Number:-");
    //scanf("%d",&digit);

    switch(str)
    {
    case 'r':
        printf("Coffie price 20 taka");
        break;
    case 'k':
        printf("Tea price per cap 5 taka");
        break;
    case 2:
        printf("Cold coffie per cup 60 taka");
        break;
    default:
        printf("Apni ja khaben ta amader kacy nai ,press only 1,2,3");

    }
    return 0;

}
