#include<stdio.h>
#include<string.h>

int main()
{
    char str[50];
    int a,e,i,o,u;

    printf("Enter a Sentance:\n");
    gets(str);
    strlwr(str);
    //printf("%s",str);

    int j=0;
    while(str[j]=='a')
    {
        a++;
        j++;
    }
    j=0;
    while(str[j]=='e')
    {
        e++;
        i++;
    }
    j=0;
    while(str[j]=='i')
    {
        i++;
        j++;
    }
    j=0;
    while(str[j]=='o')
    {
        o++;
        j++;
    }
    j=0;
    while(str[j]=='u')
    {
        u++;
        j++;
    }
    if(a>e&&a>i&&a>o&&a>u)
        printf("The vouwel 'a' is occurs maximum times.");
    else if(e>i&&e>o&&e>u&&e>a)
        printf("The vouwel 'e' is occurs maximum times.");
    else if(i>e&&i>a&&i>o&&i>u)
        printf("The vouwel 'i' is occurs maximum times.");
    else if(o>e&&o>i&&i>a&&o>u)
        printf("The vouwel 'o' is occurs maximum times.");
    else
        printf("The vouwel 'u' is occurs maximum times.");








    return 0;
}
