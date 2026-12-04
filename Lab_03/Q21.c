// WRITE A FUNCTION TO CALCULATE (NCR) FACTORIAL OF A GIVEN NUMBERS. NCR = (!N/(!R*!(N-R)));


#include<stdio.h>

int factorial(int n);
int ncr(int n, int r);

int main()
{
    int n, r, result;

    printf("Enter value of N: ");
    scanf("%d", &n);

    printf("Enter value of R: ");
    scanf("%d", &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
    }
    else
    {
        result = ncr(n, r);
        printf("NCR = %d", result);
    }

    return 0;
}

int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int ncr(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n-r));
}
