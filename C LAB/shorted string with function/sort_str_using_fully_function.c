///This programing is finding the sorted string
///In this program i have use full of user define function
///There is no in build function
#include<stdio.h>

///1.This user define function is for collecting string from user
void input_str(char str[])
{
    printf("Enter the string : ");
    gets(str);
}

///2.This define function is for counting the length of the string
int str_len(char str[])
{
    int i=0;
    while(str[i] != '\0')
    {
        i++;
    }
    return i;
}

///3.this function is for printing the length of the string
void print_str_length(int len)
{
    printf("The string length is : %d \n",len);
}

///4.This function is for finding the sorted string
void sort_str(char str[],int len)//function header
{
    char temp_c;///////function body 1.local decelarision 2.return type
    int i,j;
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
}

///5.This function is for printing the sorted string
void print_sort_str(char str[])
{
    printf("The sorted string is :  %s ",str);
}

///This is the main function
int main()
{
    char str[100];
    int len;

    input_str(str);            ///1.collect string from the user
    len = str_len(str);       ///2.find length of the string
    print_str_length(len);   ///3.print length of the string
    sort_str(str,len);      ///4.Sorted the string
    print_sort_str(str);   ///5.Print the shorted string

    return 0;
}
