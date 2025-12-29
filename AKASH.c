#include<stdio.h>

int main()
{
    char ch;

    printf("Enter an character : ");
    scanf("%c",&ch);

    ch = tolower(ch);

    switch(ch)
    {
    case 'a':
    case 'A':
    case 'e':
    case 'E':
    case 'i':
    case 'I':
    case 'o':
    case 'O':
    case 'u':
    case 'U':
        printf("This is an Vowel");
        break;
    default:
        printf("This is an Consonant");
    }

    getch();
}
