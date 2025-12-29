///This programing is finding the sorted string
///In this program i have use full of user define function
///There is no in build function
#include<stdio.h>

///This user define function is for collecting string from user
void input_str(char str[])
{
    printf("Enter the string : ");
    gets(str);
}

///This define function is for counting the length of the string
int str_len(char str[])
{
    int i=0;
    while(str[i] != '\0')
    {
        i++;
    }
    return i;
}

///this function is for printing the length of the string
void print_str_length(int len)
{
    printf("The string length is : %d \n",len);
}

///This function is for finding the sorted string
void sort_str(char str[],int len)
{
    char temp_c;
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

///This function is for printing the sorted string
void print_sort_str(char str[])
{
    printf("The sorted string is :  %s ",str);
}

///This is the main function
int main()
{
    char str[100];
    int len;

    input_str(str);            ///collect string from the user
    len = str_len(str);       ///find length of the string
    print_str_length(len);   ///print length of the string
    sort_str(str,len);      ///Sorted the string
    print_sort_str(str);   ///Print the shorted string

    return 0;
}
