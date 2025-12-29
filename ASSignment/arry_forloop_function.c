
#include <stdio.h>
void input_matrix(int mat[10][10],int r1,int c1);
void print_matrix(int mat[10][10],int r1,int c1);

int i,j;


int main()
{
    int i,j,k,r1,c1;
    int matA[10] [10],sum=0;

    printf(" For Determinant of the Matrix.");
    printf("\nPlease Enter the Number of Row <space> colms for matrix = ");
    scanf("%d %d",&r1,&c1);

    while(r1 != c1 )
    {
        printf("you are not eligable for Determine the Matrix\n\n");
        printf("\nPlease Enter the Number of Row <space> colms for matA = ");
        scanf("%d %d",&r1,&c1);

    }
    if ( r1 == 2 && c1 == 2 )
    {
        input_matrix(matA,r1,c1);
        print_matrix(matA,r1,c1);
        sum = matA[0][0]*matA[1][1] - matA[1][0]*matA[0][1];
        printf("Determine the [MatrixA] = %d ",sum);
    }
    else if( r1==3 && c1==3)
    {
    ////////calculation part
        sum = matA[0][0]*(matA[1][1]*matA[2][2]-matA[1][2]*matA[2][1])
                    - matA[0][1]*(matA[1][0]*matA[2][2]-matA[1][2]*matA[2][0])
                    + matA[0][2]*(matA[1][0]*matA[2][1]-matA[2][0]*matA[1][1]);
        printf("Determine the [MatrixA] = %d \n",sum);
    }
    else
    {
        printf("\n\nYou can not calculate determinant of this [matA]%d*%d Matrix\n\n",r1,c1);
    }

    getch();
}
void input_matrix(int mat[10][10],int r1,int c1)
{
    printf("\n\nEnter the element of Matrix A.");
    printf("For [MatA] %d*%d\n",r1,c1);
    for(i=0; i<r1; i++)            //i will produce number of row
    {
        for(j=0; j<c1; j++)        //j will produce number of colum
        {
            printf("matA[%d][%d] = ",i,j);
            scanf("%d", &mat[i] [j]);
        }
        printf("\n");
    }
}
void print_matrix(int mat[10][10],int r1,int c1)
{
    printf("Matirx A = \n");
            for(i=0; i<r1; i++)
            {
                printf("\t");
                for(j=0; j<c1; j++)
                {
                    printf("%d ",mat[i] [j]);
                }
                printf("\n");
            }
}


