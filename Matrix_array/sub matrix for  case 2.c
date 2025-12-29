#include<stdio.h>

int main()
{
    int i,j,k,r1,r2,c1,c2,sum=0;
    int matA[10] [10], matB[10] [10], result[10] [10];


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

            printf("\n\n\nAddition OF the Matrix A * B = \n");
         for(i=0; i<r1; i++)
        {
            printf("\t");
            for(j=0; j<c2; j++)
            {
                printf("%d ",result[i] [j]);
            }
            printf("\n");
        }



    return 0;

}
