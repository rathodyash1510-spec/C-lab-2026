// PROGRAM TO CHECK WHETHER A NO IS ARMSTRONG OR NOT.
#include <stdio.h>

int main()
{
    int n, temp, rem, sum = 0;

    printf("Enter any number: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + (rem * rem * rem);
        n = n / 10;
    }

    if(temp == sum)
    {
        printf("Number is Armstrong");
    }
    else
    {
        printf("Number is Not Armstrong");
    }

    return 0;
}