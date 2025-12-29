/*// a program using a cast to evaluate the equation
#include<stdio.h>
int main()
{
    int n,i;
    float sum;
    sum = 0;
    printf("Enter a number:");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
        {
        sum=sum+1/(float)i;
        printf("%d %.4f\n",i,sum);
        }
    return 0;
}
*/


// a program using a cast to evaluate the equation
#include<stdio.h>
int main(){
    int n,i;
    float sum;
    sum = 0;
    printf("Enter a number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum=sum+1/(float)i;
        printf("%d %.2f\n",i,sum);

    }
    return 0;
}
