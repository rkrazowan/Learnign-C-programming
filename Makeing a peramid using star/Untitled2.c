#include<stdio.h>

int main()
{
    int i,input;
    printf("Enter the number for a right shape triangle");
    scanf("%d",&input);
    for(i=1; i<input; i++)
    {
        for(input=1; input>0; input--)
        {
          printf("%d" ,input);
        }
        printf("\n");
    }

  return 0;

}

