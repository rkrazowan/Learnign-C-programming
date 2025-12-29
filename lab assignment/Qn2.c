#include<stdio.h>
#include<math.h>


int main()
{
    int a,b,c;
    float s,result_area;

    printf("Enter the Sides of the Triangle a,b,c:");
    scanf("%d %d %d",&a,&b,&c);

    s=a+b+c/2;
    result_area=sqrt(s*(s-b)*(s-a)*(s-c));
    printf("The Area of the Triangle is :%f",result_area);



    return 0;
}
