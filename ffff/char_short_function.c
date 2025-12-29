#include<stdio.h>

void input_str();

int main()
{
     char temp_c;
     int i,j,length;

     length=strlen(str);
     for(i=0; i<length-1; i++)
     {
         for(j=i; j<length-1; j++)
         {
             if(str[i]>str[j+1])
             {
                 temp_c = str[i];
                 str[i] = str[j+1];
                 str[j+1] = temp_c;
             }
         }
     }
      printf("The sorted string is %s ",str);
      getch();
}

 void input_str()
 {
     char str[15]
     printf("Enter a string:");
     gets(str);

 }
