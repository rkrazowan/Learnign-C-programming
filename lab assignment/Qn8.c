#include<stdio.h>
void input_matrix(int r,int c, int matA[10][10]);
void display_dig_value(int r,int c, int matA[10][10]);

int main()
{
    int matA[10][10],r,c;
    int i,j;
    printf("Enter The square matrix Row<space>Colum:");
    scanf("%d %d",&r,&c);


    while(r!=c)
    {
        printf("This is not a Square Matrix:");
        printf("Enter The square matrix Row<space>Colum:");
        scanf("%d %d",&r,&c);
    }
    input_matrix(r,c,matA);

    printf("The Matrix A is:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d ",matA[i][j]);
        }
        printf("\n");
    }

    display_dig_value(r,c,matA);
    return 0;
}
void input_matrix(int r,int c, int matA[10][10])
{
    int i,j;
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("matA[%d][%d]=",i,j);
            scanf("%d",&matA[i][j]);
        }
        printf("\n");
    }
}
void display_dig_value(int r,int c, int matA[10][10])
{
    int i,j;
    printf("The Diagonal of Matrix A is:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            if(i==j)
                printf("%d\n",matA[i][j]);
        }
        printf("\n");
    }
}
