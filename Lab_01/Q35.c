//READ A NUMBER N AND PRINT A SINGLE DIGIT ANSWER SHOWING SUM OF DIGIT OF N

#include<stdio.h>
int main()
{
    int n, rem, sum = 0;

    printf("Enter any number : ");
    scanf("%d", &n);

    while(n > 9)
    {
        sum = 0;

        while(n > 0)
        {
            rem = n % 10;
            sum = sum + rem;
            n = n / 10;
        }

        n = sum;
    }

    printf("Single digit answer = %d", n);

    return 0;
}