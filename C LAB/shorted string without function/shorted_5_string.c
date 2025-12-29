#include<stdio.h>
#include<string.h>

int main()
{

    int i,j,stdnum;
    j=0;
    char strn[10][30],temp_strn[30];
    ///collect student number from the user
    printf("Enter The Number of the Student :");
    scanf("%d",&stdnum);

    ///Get input From the user
    i=0;
    while(i<=stdnum)
    {
        gets(strn[i]);
        i++;
    }

///for compareing the string which is big
    for(i=0; i<stdnum-1; i++)
    {
        for(j=i; j<stdnum-1; j++);
        {
            if(strcmp(strn[i],strn[j+1])>0)
            {
                strcpy(temp_strn,strn[i]);
                strcpy(strn[i],strn[j+1]);
                strcpy(strn[j+1],temp_strn);
            }

        }

    }

     printf("The shorted String is:\n");
     i=0;
    while(i<=stdnum)
    {
        printf("%s\n ",strn[i]);
        i++;
    }


}
