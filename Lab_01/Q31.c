// PROGRAM TO PRINT SUM OF INDIVIDUAL DIGITS OF A ‘N’ DIGIT NO.

#include<stdio.h>
int main()
{
    int n, rem, sum = 0;

    printf("Enter any number : ");
    scanf("%d", &n);

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    printf("Sum of individual digits = %d", sum);

    return 0;
}