
#include<stdio.h>
#include<string.h>
int input_std_num(int std_no);

/*
#define STD_NO 5
#define STD_NAME
#define TEMP_MAX 20
*/
//void input_std_no(int std_no)


void input_std_name(char str[50][100],int std_no)
{
    printf("Enter the name of the %d student:\n",std_no);
    int i=0;
    while(i<=std_no)
    {
        gets(str[i]);
        i++;
    }
}
void sort_str(char str[50][100],int std_no,char temp_s[])
{
    int i,j;
    for(i=0; i<std_no; i++)
    {
        for(j=i; j<std_no; j++)
        {
            if(strcmp(str[i],str[j+1])>0)
            {
                strcpy(temp_s,str[i]);
                strcpy(str[i],str[j+1]);
                strcpy(str[j+1],temp_s);
            }
        }
    }
}
void print_str(char str[50][100],int std_no)
{
    printf("The Shorted String is : ");
    int i=0;
    while(i<=std_no)
    {
        printf("%s\n",str[i]);
        i++;
    }
}

int main()
{

    char str[50][100],temp_s[100];
    int std_no,no,i;
    std_no=input_std_num(no);

                                    //input_std_no(std_no);
    input_std_name(str,std_no);
    sort_str(str,std_no,temp_s);
    print_str(str,std_no);

    return 0;
}
int input_std_num(int std_no)
{
    printf("Enter Number of the student: ");
    scanf("%d",&std_no);
    return std_no;
}
