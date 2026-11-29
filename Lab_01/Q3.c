//PROGRAM TO CALCULATE GROSS SALARY.

#include<stdio.h>
int main()
{
    float bs, hra, da, gs;

    printf("Enter Basic Salary : ");
    scanf("%f", &bs);

    da = bs* 0.10;
    hra = bs * 0.20;

    gs = bs + hra + da;

    printf("Basic Salary = %.2f\n", bs);
     printf("DA = %.2f\n", da);
    printf("HRA = %.2f\n", hra);
    printf("Gross Salary = %.2f", gs);

    return 0;
}