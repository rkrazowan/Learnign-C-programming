#include<stdio.h>
#include<string.h>

int main()
{
    char str1[30];
    char str2[30];
    int d;

    printf("Enter the word : ");
    //scanf("%[^\n]s",str1);//This function is also for use scan the value with white <space>.This is a another use of gets() function
    gets(str1);

    strcpy(str2,str1);
    strrev(str2);

    printf("string 1 = %s\n",str1);
    printf("After Reversing string 1 = %s\n",str2);

    d = strcmp(str1,str2);
    if (d == 0)
    {
        printf("string is palindrome");
    }
    else
        printf("string is not palindrome");

    getch();
}
