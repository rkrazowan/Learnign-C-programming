#include<stdio.h>
#include<string.h>

int main()
{
    int n,i;
    char word[100][100];
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%s",word[i]);
    }
    for(i=0; i<n; i++)
    {
        printf("%c %d %c",word[0],strlen(word[i]-2),word[strlen(word[i])]);
    }
    return 0;
}
