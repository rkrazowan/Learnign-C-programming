//this program is base on user define function with return value

////////without user define function
/*
#include<stdio.h>

int main()
{
    double hight,width,area;

    printf("Enter the value of the triangle\n");
    printf("Hight = ");
    scanf("%lf",&hight);
    printf("Width = ");
    scanf("%lf",&width);

    area=0.5*hight*width;
    printf("The area of the triangle is = %.lf",area);

    return 0;
}
*/

#include<stdio.h>
/////////With user define function

double trianglearea(double hight,double width)
{
    return 0.5*hight*width;
}

int main()
{
    double hight,width,area;
    //input from the user
    printf("Enter the value of the triangle\n");
    printf("Hight = ");
    scanf("%lf",&hight);
    printf("Width = ");
    scanf("%lf",&width);

    area = trianglearea(hight,width);
    printf("The area of the trianglearea is = %lf",area);

    getch();
}

