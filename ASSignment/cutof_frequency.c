#include<stdio.h>
void find_resistance();
void find_capacitance();


//finding cut of frequency of a
int main()
{
    int n;
    double fc;
    float capacitance,resistance;

    printf("Find the Vale of Resistance ,Capacitor for the cut of frequency.\n");
    printf("For a low pass filter design\n");
    printf("\nPress Enter the number to find \n1.Resistance \n2.Capacitance \n");
    printf("Your choice :");

    scanf("%d",&n);

    switch(n)
    {
        case 1:
            find_resistance();
            break;

        case 2:
            find_capacitance();
            break;


    }
}
void find_resistance()
{

    float capacitance;
    double fc,resistance=0;
    printf("\nPlease Enter the Cut of frequency fc:");
    scanf("%lf",&fc);

    printf("Enter the Capacitance Value           :");
    scanf("%f",&capacitance);

    resistance=1/(2*3.1416*fc*capacitance);
    printf("The cut off frequency is      :%f Hz",fc);
    printf("\nThe Value of The Resistance is:%f Kilo Ohom",resistance*10000);

}
void find_capacitance()
{
    float resistance,capacitance=0;
    double fc;
    printf("\nPlease Enter the Cut of frequency fc:");
    scanf("%lf",&fc);
    printf("Enter the resistance Value          :");
    scanf("%f",&resistance);

    capacitance=1/(2*3.1416*fc*resistance);
    printf("The cut off frequency is       :%f Hz",fc);
    printf("\nThe Value of The Capacitance is:%f Micro Faraday",capacitance*1000000);
}
