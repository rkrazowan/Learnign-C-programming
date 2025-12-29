/////eos -end of string
/////arry treat like address
////scanf whiite spacw count kora na
////for compareing item will be -1
////getchar();/putchar();aigula .cpp file er jonno use kortay hoy
////five name input nia assending short kortay hoba
////string compareing..
//////symbolic constant
/////while and for difference
/////function dia programing kortay hoba

#include<stdio.h>
#include<string.h>


 void main ()
 {
     char str[15], temp_c;
     int i,j,length;

     printf("Enter a string:");
     gets(str);


     length=strlen(str);
     for(i=0; i<length-1; i++)
     {
         for(j=i; j<length-1; j++)
         {
             if(str[i]<str[j+1])//////here we can change the assendeing and desinding formula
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
