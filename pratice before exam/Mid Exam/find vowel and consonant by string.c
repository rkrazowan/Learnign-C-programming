#include<stdio.h>
#include<string.h>

int main()
{

    char str[30];
    int i,vowel,cons;

    again:
    printf("Enter a string: ");
    gets(str);
    i=0,vowel=0,cons=0;
    while(str[i]!='\0')
    {
        if(str[i]=='a'||str[i]=='A'||str[i]=='e'||str[i]=='E'||str[i]=='i'||str[i]=='I'||str[i]=='o'||str[i]=='O'||str[i]=='u'||str[i]=='U')
        {
            vowel++;
        }
        else
            cons++;
        i++;
    }
    printf("The Number of vowel is :%d \n",vowel);
    printf("The Number of consonant is :%d \n",cons);
    goto again;

    getch();
}
