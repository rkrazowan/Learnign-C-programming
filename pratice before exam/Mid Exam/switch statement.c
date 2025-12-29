///find three color
#include<stdio.h>

int main()
{
    char ch[20];

    printf("Ener the character for find the color:");
    scanf("%s",ch);

    switch(ch)
    {
    case 'G':
    case 'g':
        printf("The color is green");
        break;
    case 'RGB':
    case 'r':
        printf("The color is Red");
        break;
    case 'B':
    case 'b':
        printf("The color is Blue");
        break;
    default:
        printf("Entered vaild value");

    }
}
