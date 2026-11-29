//PROGRAM TO CALCULATE SIMPLE INTEREST.
#include<stdio.h>
int main()
{
    float principal, rate, time, simpleinterest;

    printf("Enter Value of Principal : ");
    scanf("%f", &principal);

    printf("Enter Value of Rate : ");
     scanf("%f", &rate);

    printf("Enter Value of Time in years : ");
     scanf("%f", &time);

     simpleinterest = (principal*rate*time)/100;

     printf("SIMPLE INTEREST = %.2f", simpleinterest);

    return 0;
}