#include<stdio.h>
#define ROW 2
#define COL 3
void matx1(int mat1[ROW][COL])
{
    int i,j;
    printf("Enter first matrix: \n\n");

    for(i = 1; i <= ROW; i++)
    {
        for(j = 1; j <= COL; j++)
        {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }
}
void matx2(int mat2[ROW][COL])
{
    int i,j;
    printf("Enter Second matrix: \n\n");

    for(i = 1; i <= ROW; i++)
    {
        for(j = 1; j <= COL; j++)
        {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }
}

int main()
{
    int mat1[ROW][COL], mat2[ROW][COL], mat3[ROW][COL];
    int i, j;
    matx1(mat1);
    matx2(mat2);

    // add mat1 and mat2

    for(i = 1; i <= ROW; i++)
    {
        for(j = 1; j <=COL; j++)
        {
            mat3[i][j] = mat1[i][j] *mat2[i][j] ;
        }
    }

    printf("\nResultant array: \n\n");

    // print resultant array

    for(i = 1; i <= ROW; i++)
    {
        for(j = 1; j <= COL; j++)
        {
            printf("%5d ", mat3[i][j]);
        }
        printf("\n");
    }


    return 0;
}
