#include<stdio.h>


int main()
{
    char sentance1[50],sentance2[50];
    int word1=0,word2=0,i=0;

    printf("Enter The First Sentance:");
    gets(sentance1);
    printf("Enter The Second Sentance:");
    gets(sentance2);

    while(sentance1[i]==' ')
    {
        word1++;
        i++;
    }
    while(sentance2[i]==' ')
    {
        word2++;
        i++;
    }

    if(word1+1>word2+1)
        printf("First Sentance contain Maximum Number of Word");
    else
        printf("Senond Sentance contain Maximum Number of Word");





    return 0;
}
