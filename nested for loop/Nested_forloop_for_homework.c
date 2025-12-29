#include<stdio.h>
int main()
{
    int i,j,input;
    printf("Enter a digit for making a shape\n");
    scanf("%d",&input);
    for( i = 1; i <= input; i++)
    {
        for(j = i; j >= 0; j--)
        {
            printf("%d", j );
        }
    printf("\n");
    }

    return 0;

}
