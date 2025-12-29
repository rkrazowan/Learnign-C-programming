 #include<stdio.h>

 int main()
 {
     int i,j,r1,c1,determine;
     int matA[10] [10], result[10] [10];

    printf("\n***********************************Determine a Matrix***********************************");
    printf("\nPlease Enter the Number of Row <space> colms for matA = ");
    scanf("%d %d",&r1,&c1);

    while(r1 != 3 && c1 != 3)
    {
        printf("\n\nOh!!\n!\n!\n!\n!\n!\n! you are not eligable for Determine a Matrix\n\n");
        printf("\nPlease Enter the Number of Row <space> colms for matA = ");
        scanf("%d %d",&r1,&c1);

    }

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
    determine = matA[0][0]*(matA[1][1]*matA[2][2]-matA[1][2]*matA[2][1])
              - matA[0][1]*(matA[1][0]*matA[2][2]-matA[1][2]*matA[2][0])
              + matA[0][2]*(matA[1][0]*matA[2][1]-matA[2][0]*matA[1][1]);

        printf("Determine the [MatrixA] = %d ",determine);




 return 0;

 }
