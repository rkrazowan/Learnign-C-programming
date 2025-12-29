
//using 2d array and going to make a matrix solver.We will use here an switch and etc
#include <stdio.h>

void input_matrix(int matA[10][10],int r1,int c1);
void print_matrix(int matA[10][10],int r1,int c1);

int i,j;


int main()
{
    int i,j,k,r1,c1,r2,c2,digit,sum=0;                           //here we using the variable for maintain loop
    int matA[10] [10], matB[10] [10], result[10] [10];           //2d array 3 is number of row .4 is number of colum
    for(i=0;;i++)
    {
        printf("\n***********************************Enter A Number For calculating Matrix.***********************************\n");
        printf("\n\t\t\t\tPress '1' For Adding Matrix.");
        printf("\n\t\t\t\tPress '2' For Multiplying Matrix.");
        printf("\n\t\t\t\tPress '3' For Calculate Determinant of Matrix.");
        printf("\n\t\t\t\tPress '0' For Exit.");
        printf("\nPress your Wish:");
        scanf("%d", &digit);
        if( digit == 0)
            break;
        else
        switch(digit)
        {
        case 1:
            printf("\n\n******************************************Adding two Matrix.******************************************");
            printf("\nwe know that.For adding two matrix. you need to take the number of row and colms are same as A & B\n");
            printf("\nPlease Enter the Number of Row <space> colms for matA & matB = ");
            scanf("%d %d",&r1,&c1);

            //////////////////1.0 This part is for getting input from the user
            //////////////////inputing matrix A & B
            input_matrix(matA,r1,c1);
            input_matrix(matB,r1,c1);
            //////////////////1.2 Printing the value of the matrix A & B
            print_matrix(matA,r1,c1);
            print_matrix(matB,r1,c1);

            //////////////////this part is for adding Matirx A and B++++++++++++++++++++++++++++++++
            for(i=0; i<r1; i++)
            {
                for(j=0; j<c1; j++)
                {
                   result[i][j] = matA[i][j] + matB[i][j];  //here "result" involbe the addition of matrix A and B
                }
            }
            //////////////////now print the result

            printf("\n\n\nAddition OF the Matrix A + B = \n");
            for(i=0; i<r1; i++)
            {
                printf("\t\t\t");
                for(j=0; j<c1; j++)
                {
                    printf("%d ",result[i] [j]);
                }
                printf("\n");
            }

            break;
        case 2:

            printf("\n\n\n                        ***************For Multiplying Matrix*************** \n");
            printf(" We need to judge that are you eligable for multiplying.\n\n");
            printf("Please Enter the Number of Row <space> colms for matA = ");
            scanf("%d%d",&r1,&c1);
            printf("Please Enter the Number of Row <space> colms for matB = " );
            scanf("%d%d",&r2,&c2);

            while(c1 != r2)
            {
                printf("\n\nOh!!\n!\n!\n!\n!\n!\n! you are not eligable for Multiplying\n\n");
                printf("Please Enter the Number of Row <space> colms for matA = ");
                scanf("%d%d",&r1,&c1);
                printf("Please Enter the Number of Row <space> colms for matB = " );
                scanf("%d%d",&r2,&c2);
            }

            //////////////////inputing matrix A & B
            input_matrix(matA,r1,c1);
            input_matrix(matB,r1,c1);
            //calculating the matrix A and B
            for(i=0; i<r1; i++)
            {
                for(j=0; j<c2; j++)
                {
                    for(k=0; k<c1; k++)
                    {
                        sum = sum + matA[i][k] * matB[k][j];
                    }
                    result[i][j] = sum;
                    sum = 0;
                }
            }
            //////////////////
            //////////////////printing matrix A & B
            print_matrix(matA,r1,c1);
            print_matrix(matB,r1,c1);

            //printing multiplying the matrix value
            printf("\n\n\nMultiplying OF the Matrix A * B = \n");
            for(i=0; i<r1; i++)
            {
                printf("\t");
                for(j=0; j<c2; j++)
                {
                    printf("%d ",result[i] [j]);
                }
                printf("\n");
            }
            break;
            //////////////////execute case three
        case 3:
            printf("\n********************************************Determine The Matrix********************************************");
            printf("\nPlease Enter the Number of Row <space> colms for matA = ");
            scanf("%d %d",&r1,&c1);

            while(r1 != c1 )
            {
                printf("\n\nOh!!\n!\n!\n!\n!\n!\n! you are not eligable for Determine the Matrix\n\n");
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
                ////input matrix A & B
                input_matrix(matA,r1,c1);
                print_matrix(matA,r1,c1);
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
        } /// Switch statement closing
    }     ///for loop closing
    printf("\n\t!!!!!!!!!!!!Oh!!!!!!!!!!!!");
    printf("\n    !!!!!!!!!!!!!!!!No!!!!!!!!!!!!!!!!");
    printf("\n!!!!!!!!!!!!Sorry you have Exit!!!!!!!!!!!!\n");

    return 0;
}

///program finish///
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
