//READ A NUMBER N AND PRINT IF N IS PRIME OR COMPOSITE.

#include<stdio.h>
int main()
{
    int n, i, count = 0;

    printf("Enter a number : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
        {
            count++;
        }
    }

    if(n <= 1)
    {
        printf("Neither Prime nor Composite");
    }
    else if(count == 2)
    {
        printf("Number is Prime");
    }
    else
    {
        printf("Number is Composite");
    }

    return 0;
}
