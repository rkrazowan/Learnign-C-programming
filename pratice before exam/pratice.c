#include<stdio.h>
#include<string.h>
#include<math.h>
#define MAXSIZE 5
 int main()
 {
   int i,n;
   n=0;
   float value[MAXSIZE],varience,deviation,mean,stdDev,sumSqr,d;
   float sum=0;

   printf("Enter The %d Numbers:\n",MAXSIZE);
   for(i=0;i<MAXSIZE; i++)
   {
       scanf("%f",&value[i]);
       sum=sum+value[i];
       n++;
   }
   printf("The Sum is = %f\n",sum);
   mean= sum/(float)n;
   printf("The Mean is = %f\n",mean);
   for(i=0; i<MAXSIZE; i++)
   {
       d=value[i]-mean;
       sumSqr=sumSqr+d*d;
   }
   varience=sumSqr/(float)n;
   printf("The varience is = %f\n",varience);
   stdDev=sqrt(varience);
   printf("The Standard Deviation is = %f\n",stdDev);


 }
