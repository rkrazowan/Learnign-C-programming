#include<stdio.h>
#include<string.h>



int main()
{
    int i,j;
    char str[5][20],temp[20];

    printf("Enter Five Student Name TO short:\n");
    for(i=0; i<5; i++)
    {
        gets(str[i]);
    }

    for(i=0; i<5-1; i++)
    {
        for(j=i; j<5-1; j++)
        {
            if(strcmp(str[i],str[j+1])>0)
            {
                strcpy(temp,str[i]);
                strcpy(str[i],str[j+1]);
                strcpy(str[j+1],temp);
            }
        }
    }


    printf("THe Shorted Name of the five Student is:\n");
    i=0;
    while(i<5)
    {
        printf("%s\n",str[i]);
        i++;
    }

    return 0;
}
