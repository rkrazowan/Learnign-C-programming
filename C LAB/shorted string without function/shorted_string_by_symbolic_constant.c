#include<stdio.h>
#include<string.h>
#define STD_NUMBER 5 ///symbolic constant
#define STD_NAME 20  ///symbolic constant
#define MAX_CTR 20   ///symbolic constant


int main()
{
    int i,j;
    char str[STD_NUMBER][STD_NAME],temp_c[MAX_CTR];

    printf("Enter The Name of Five Student:\n");
    i=0;
    while(i<STD_NUMBER)
    {
        printf("Enter the %dth Student name:",i+1);
        gets(str[i]);
        i++;
    }
    ///After collecting the input from the user now compare the string which is bigger and which is smaller

    for(i=0;  i<STD_NUMBER-1; i++)///first for loop for
    {
        for(j=i; j<STD_NUMBER-1; j++)
        {
            if(strcmp(str[i],str[j+1])>0)
            {
                strcpy(temp_c,str[i]);
                strcpy(str[i],str[j+1]);
                strcpy(str[j+1],temp_c);
            }
        }
    }

    printf("The Shorted string is:\n");

    i=0;
    while(i<STD_NUMBER)
    {
        printf("%d. %s \n",i+1,str[i]);
        i++;
    }


    getch();

}
