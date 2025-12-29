#include<stdio.h>
#define N 10

int main(){
    int count;
    float sum, avarage, number;

    sum = 0;
    count = 0;
    while(count < N )
    {
        Printf("Enter The Number:");
        scanf("%f", &number); //question and sine use korlam kano // answer:amparscent
        sum = sum + number;
        count =  count+1;

    }
        avarage = sum/N ;
    printf(" N = %d sum = %f avarage = %f" ,N,sum,avarage);
    return 0;
}
