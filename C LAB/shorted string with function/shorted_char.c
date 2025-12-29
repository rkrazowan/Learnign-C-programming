#include<stdio.h>



int n,i;
int num[20]; ///global declearation

int main()
{
    input_n();
    input_number(num);
    print_total_number(num);

}
void input_n()
{
    printf("Enter the number: ");
    scanf("%d",&n);
}
void input_number(int num[])
{
    for(i=0; i<n; i++)
    {
        printf("Enter the %d th number: ",i+1);
        scanf("%d",&num[i]);
    }
}
void print_total_number(int num[])
{
    for(i=0; i<n; i++)
    {
        printf("You have enterd the %d th number is : %d \n",i+1,num[i]);
    }
}
