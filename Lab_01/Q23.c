//PROGRAM TO READ TWO NOS. AND CALCULATE POWER WITHOUT USING HEADER FILE(<MATH.H>).
#include <stdio.h>

int main()
{
    int base, power, i;
    int result = 1;

    printf("Enter base number: ");
    scanf("%d", &base);

    printf("Enter power: ");
    scanf("%d", &power);

    for(i = 1; i <= power; i++)
    {
        result = result * base;
    }

    printf("Answer = %d", result);

    return 0;
}