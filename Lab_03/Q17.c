//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS ARMSTRONG OT NOT.


#include<stdio.h>

void armstrong(int n);

int main()
{
    int n;

    printf("Enter any number: ");
    scanf("%d", &n);

    armstrong(n);

    return 0;
}

void armstrong(int n)
{
    int temp, rem, sum = 0;

    temp = n;

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + (rem * rem * rem);
        n = n / 10;
    }

    if(temp == sum)
    {
        printf("%d is Armstrong number", temp);
    }
    else
    {
        printf("%d is not Armstrong number", temp);
    }
}
