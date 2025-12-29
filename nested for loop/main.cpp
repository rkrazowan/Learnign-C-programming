#include<stdio.h>
int main()
{
    int i,j,a=1,n=4;
    for(j=1; j<=4; j++){
        for(i=1; i<=4-j ; i++){
            printf(" ");
        }
        for(i=1; i<=j ; i++){
            printf("%d ", a);
            a++;
        }
        printf("\n");
    }

}
