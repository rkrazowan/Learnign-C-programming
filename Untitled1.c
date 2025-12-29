#include<stdio.h>
int main()
{
    int i,j,len;
    char str[10],temp_c;

    printf("Enter Your Name:");
    gets(str);
    len=strlen(str);
    for(i=0; i<len-1; i++)
    {
        for(j=i; j<len-1; j++)
        {
            if(str[i]>str[j+1])
            {
                temp_c=str[i];
                str[i]=str[j+1];
                str[j+1]=temp_c;
            }
        }
    }
    printf("\nThe Shorted String is :%s",str);



   return 0;
}
