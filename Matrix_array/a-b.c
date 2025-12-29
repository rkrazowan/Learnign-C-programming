//using 2d array and going to make a matrix solver.We will use here an switch and etc

#include <stdio.h>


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
                //////////////////inputing matrix_A
            printf("\n\nEnter the element of Matrix A.");
            printf("For [MatA] %d*%d\n",r1,c1);
            for(i=0; i<r1; i++)            //i will produce number of row
            {
                for(j=0; j<c1; j++)        //j will produce number of colum
                {
                    printf("matA[%d][%d] = ",i,j);
                    scanf("%d", &matA[i] [j]);
                }
                printf("\n");
            }

            //////////////////this part is for B matrix
            //////////////////
            //////////////////1.1 inputting matrix B
            printf("Enter the element of Matrix B.");
            printf("For [MatB] %d*%d\n",r1,c1);
            for(i=0; i<r1; i++)
            {
                for(j=0; j<c1; j++)
                {
                    printf("matB[%d][%d] = ",i,j);
                    scanf("%d", &matB[i] [j]);
                }
                printf("\n");
            }
            //////////////////1.2 Printing the value of the matrix in a shape
            printf("Matirx A = \n");
            for(i=0; i<r1; i++)
            {
                printf("\t");
                for(j=0; j<c1; j++)
                {
                    printf("%d ",matA[i] [j]);
                }
                printf("\n");
            }

            //////////////////1.3 Printing the value of the matrix B in a shape
            printf("Matirx B = \n");
            for(i=0; i<r1; i++)
            {
                printf("\t\t");
                for(j=0; j<c1; j++)
                {
                    printf("%d ",matB[i] [j]);
                }
                printf("\n");
            }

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

               //input fart for math A
                printf("\n\nEnter the element of Matrix A.");
                printf("For [MatA] %d*%d\n",r1,c1);

               for(i=0; i<r1; i++)
               {
                   for(j=0; j<c1; j++)
                   {
                      printf("matA[%d][%d] = ",i,j);
                      scanf("%d",&matA[i] [j]);
                   }
                  printf("\n");
               }

               //input fart for math B
                printf("\n\nEnter the element of Matrix B.");
                printf("For [MatB] %d*%d\n",r2,c2);

               for(i=0; i<r2; i++)
               {
                   for(j=0; j<c2; j++)
                   {
                        printf("matB[%d][%d] = ",i,j);
                        scanf("%d",&matB[i] [j]);
                   }
                   printf("\n");
               }
                ///////////////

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
               //printing the value of A
               printf("Math A = \n");
               for(i=0; i<r1; i++)
               {
                   printf("\t");
                   for(j=0; j<c1; j++)
                   {
                        printf("%d ",matA[i] [j]);
                   }
                printf("\n");
               }
               //Printing the value of B
               printf("Math B = \n");
               for(i=0; i<r2; i++)
               {
                   printf("\t\t");
                   for(j=0; j<c2; j++)
                   {
                        printf("%d ",matB[i] [j]);
                   }
                printf("\n");
               }


               //priting multiplying the matrix value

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
            //////////////////case exicute three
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
                    printf("\n\nEnter the element of Matrix ");
                    printf("For [MatA] %d*%d\n\n",r1,c1);
                    for(i=0; i<r1; i++)
                       {
                           for(j=0; j<c1; j++)
                           {
                               printf("matA[%d][%d] = ",i,j);
                               scanf("%d",&matA[i] [j]);
                           }
                           printf("\n");
                       }
                    printf("Matrix A = \n");
                    for(i=0; i<r1; i++)
                        {
                            printf("\t");
                          for(j=0; j<c1; j++)
                          {
                              printf("%d ",matA[i] [j]);
                          }
                          printf("\n");
                        }
                        sum = matA[0][0]*matA[1][1] - matA[1][0]*matA[0][1];

                    printf("Determine the [MatrixA] = %d ",sum);
                }
                else if( r1==3 && c1==3)
                    {

                        ////input matrix A
                    printf("\n\nEnter the element of Matrix ");
                    printf("For [MatA] %d*%d\n\n",r1,c1);
                    for(i=0; i<r1; i++)
                    {
                      for(j=0; j<c1; j++)
                      {
                          printf("matA[%d][%d] = ",i,j);
                          scanf("%d",&matA[i] [j]);
                      }
                      printf("\n");
                    }
                /////Printing matrix
                    printf("Matrix A = \n");
                    for(i=0; i<r1; i++)
                    {
                        printf("\t");
                      for(j=0; j<c1; j++)
                      {
                          printf("%d ",matA[i] [j]);
                      }
                      printf("\n");
                    }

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

        }// Switch statement closing
    }//for loop closeing
    printf("\n\t!!!!!!!!!!!!Oh!!!!!!!!!!!!");
    printf("\n    !!!!!!!!!!!!!!!!No!!!!!!!!!!!!!!!!");
    printf("\n!!!!!!!!!!!!Sorry you have Exit!!!!!!!!!!!!\n");

    return 0;
}
