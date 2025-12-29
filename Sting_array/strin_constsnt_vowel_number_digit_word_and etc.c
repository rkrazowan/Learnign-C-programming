/*
This is the program to  find how many vowel,consonant, digit, word and etc
*/
#include<stdio.h>
#include<string.h>

int main()
{
    char str[100],ch;
    int i,digit,vowel,consonant,word,other,len;
    i=digit=vowel=consonant=word=other=len=0;

    printf("Enter the String: ");
    scanf("%[^\n]s",&str);//or here we can use the gets() function
    len=strlen(str);
    printf("The number of total chr   : %d \n",len);

    while((ch=str[i]) != '\0')
    {
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
           ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'
           )
           vowel++;
        else if((ch>'a' && ch<'z') || (ch>'A' && ch<'Z'))
          consonant++;
        else if(ch>=0 && ch<=10)
          digit++;
        else if(ch==' ')
            word++;
        else
            other++;
        i++;
        len++;
    }
    word++;



    printf("\n");
    printf("The number of Vowel is    : %d \n",vowel);
    printf("The number of consonant is: %d \n",consonant);
    printf("The number of word is     : %d \n",word);
    printf("The number of digit is    : %d \n",digit);
    printf("The number of other is    : %d \n",other);


    getch();
}
