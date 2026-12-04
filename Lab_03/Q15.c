//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS EVEN OR ODD.


#include<stdio.h>

void check(int n);

int main()
{
    int n;

    printf("Enter any number: ");
    scanf("%d", &n);

    check(n);

    return 0;
}

void check(int n)
{
    if(n % 2 == 0)
    {
        printf("%d is Even number", n);
    }
    else
    {
        printf("%d is Odd number", n);
    }
}