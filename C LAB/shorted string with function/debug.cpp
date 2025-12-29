#include<stdio.h>
int FindLength(char str[])
{
    int len = 0;
    while (str[len] != '\0')
        len++;
    return (len);
}
int main()
{
    char str[20][100];
    int length,n,i;
    printf("Enter student number= ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("\nEnter Student-%d name :",i+1);
        scanf("%s",str[i]);
        length=FindLength(str[i]);
        printf("\nLength of student-%d name is : %d\n",i+1,length);
    }
    return(0);
}
