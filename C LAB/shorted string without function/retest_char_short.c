#include<stdio.h>
#include<string.h>

int main()
{
    int length,i,j;
    char strn[50],temp_c;


    printf("Enter Your Name: ");
    gets(strn);

    ///for counting the length of the string............
    length=0;
    i=0;
    while(strn[i] !='\0' )
    {
        length++;
        i++;
    }
    ///length count end................

    printf("The length of the string You have entered : %d\n",length);

    ////////

    for(i=0; i<length-1; i++)
    {
        for(j=i; j<length-1; j++)
        {
            if(strn[i]>strn[j+1])
            {
                temp_c=strn[i];
                strn[i]=strn[j+1];
                strn[j+1]=temp_c;
            }
        }

    }
    printf("The Shorted string is : %s",strn);

    getch();
}
