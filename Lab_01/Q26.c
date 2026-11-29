//PROGRAM TO PRINT SUM OF ALL ODD AND EVEN NO B/W 1 TO N.
#include <stdio.h>

int main()
{
    int n, i;
    int odd = 0, even = 0;

    printf("Enter any number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            even = even + i;
        }
        else
        {
            odd = odd + i;
        }
    }

    printf("Sum of Even Numbers = %d\n", even);
    printf("Sum of Odd Numbers = %d", odd);

    return 0;
}