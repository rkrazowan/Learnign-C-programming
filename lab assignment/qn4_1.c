#include<stdio.h>
#include<math.h>

int mian()
{
    float s,result_area;
    int a,b,c;

    printf("Enter The sides of the triangle a,b,c:\n");
    scanf("%d %d %d",&a,&b,&c);

    s =(a+b+c)/2;
    result_area= sqrt(s*(s-a)*(s-b)*(s-c));
    printf("The area of the Triangle is:%f\n",result_area);


    return 0;
}

