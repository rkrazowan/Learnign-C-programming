//using 2d array and going to make a matrix solver.We will use here an swtich and etc

#include <stdio.h>


int main()
{
    int i,j,row,colm,digit;                                           //here we using the variable for maintain loop
    int matA[10] [10], matB[10] [10], result[10] [10];            //2d array 3 is number of row .4 is number of colum

    printf("Enter A Number For calculating Matrix. \n\t Press 0 For Adding Matrix.Press 1 For Mltiple Matrix ");
    scanf("%d", &digit);
    switch(digit)
    {
    case 0:
        printf("\n\nEnter the number of rows and colums\n");
        scanf("%d%d",&row,&colm);

        //1.0 This part is for getting input from the user
        // inputing matrix_A
        printf("Enter the element of Matrix A.\n");
        for(i=0; i<row; i++)            //i will produce number of row
        {
            for(j=0; j<colm; j++)        //j will produce number of colum
            {
                printf("matA[%d][%d] = ",i,j);
                scanf("%d", &matA[i] [j]);
            }
            printf("\n");
        }


       //this part is for B matrix
       //
       //1.1 innputting matrix B
            printf("Enter the element of Matrix B.\n");
        for(i=0; i<row; i++)
        {
            for(j=0; j<colm; j++)
            {
                printf("matB[%d][%d] = ",i,j);
                scanf("%d", &matB[i] [j]);
            }
            printf("\n");
        }
        // 1.2 Printing the value of the matrix in a shape
        printf("Matirx A = \n");
        for(i=0; i<row; i++)
        {
            printf("\t");
            for(j=0; j<colm; j++)
            {
                printf("%d ",matA[i] [j]);
            }
            printf("\n");
        }

        // 1.3 Printing the value of the matrix B in a shape
        printf("Matirx B = \n");
        for(i=0; i<row; i++)
        {
            printf("\t");
            for(j=0; j<colm; j++)
            {
                printf("%d ",matB[i] [j]);
            }
            printf("\n");
        }

        //this [art is for adding Matirx A and B++++++++++++++++++++++++++++++++
         for(i=0; i<row; i++)
        {
            for(j=0; j<colm; j++)
            {
               result[i][j] = matA[i][j] + matB[i][j];  //here "result" involbe the addition of matrix A and B
            }
        }
        //now print the result
        printf("\n\n\nAddition OF the Matrix A + B = \n");
         for(i=0; i<row; i++)
        {
            printf("\t");
            for(j=0; j<colm; j++)
            {
                printf("%d ",result[i] [j]);
            }
            printf("\n");
        }


    case 1:
        printf("\nwait.Because,,This site under construction");
    }
}


