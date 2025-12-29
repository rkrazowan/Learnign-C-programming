#include<stdio.h>
#include<string.h>
int main()
 {
 char name[5][100] ;
 int i,j;
 float n1,n2,n3;
 printf("Enter the name of 5 students : \n");
 for(i=0;i<5;i++)
 {
 printf("%dth student name:\n",i+1);
 gets(name[i]);
 }
 float num[5][4];
 printf("Enter the CT exam numbers of 5 students: \n");
 for(i=0;i<5;i++)
 {
 for(j=0;j<3;j++)
 {
 printf("CT-%d number(out of 30) of %dth
student:\n",j+1,i+1);
 scanf("%f" ,&num[i][j]);
 }
 }
 for(i=0;i<5;i++)
 {
 n1=(num[i][0] + num[i][1])/2;
 n2=(num[i][2] + num[i][1])/2;
 n3=(num[i][0] + num[i][2])/2;
 if (n1 >= n2 && n1 >= n3)
 num[i][3]=n1;
 else if (n2 >= n1 && n2 >= n3)
 num[i][3]=n2;
 else
 num[i][3]=n3;
 printf("%s CT-1 %f CT-2 %f CT-3 %f Best two AVG =
%f\n" , name[i],num[i][0],num[i][1],num[i][2],num[i][3]);
 }
 return 0;
}
