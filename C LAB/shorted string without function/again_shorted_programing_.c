#include<stdio.h>
#include<string.h>

int main()
{
    int i,j;
    char str[20],temp_c;

    printf("Enter the string you want to Shorted: ");
    gets(str);

    int length=0;
        i=0;
        while(str[i] != '\0')
        {
            length++;
            i++;
        }

    printf("The String You have enter it's length is : %d\n",length);
    for(i=0; i<length-1; i++)
    {
        for(j=i; j<length-1; j++)
        {
            if(str[i]>str[j+1])
            {
                temp_c=str[i];
                str[i]=str[j+1];
                str[j+1]=temp_c;
            }
        }
    }
    printf("The shorted string is: %s\n",str);



}
