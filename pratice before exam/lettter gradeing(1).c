#include <stdio.h>

int main()
{
    int marks,disit;
    printf("please enter your Marks:");
    scanf("%d",&marks);
     disit =marks/10;
     switch(disit)
     {
         case 10:
         case 9:
         case 8:
             printf("A+");
             break;
         case 7:
            if(marks>75)
                printf("A");
            else
                printf("B");
            break;
         case 6:
             if(marks>65)
                printf("C");
            else
                printf("D");
            break;
         default:
            printf("F");
     }

    return 0;
}

