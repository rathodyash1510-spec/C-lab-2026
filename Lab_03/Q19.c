
#include <stdio.h>

// Function to generate Fibonacci series
void fibonacci(int n)
{
    int a = 0, b = 1, c, i;

    printf("Fibonacci Series: ");

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    printf("\n");
}

int main()
{
    printf("For N = 5\n");
    fibonacci(5);

    printf("\nFor N = 10\n");
    fibonacci(10);

    printf("\nFor N = 15\n");
    fibonacci(15);

    return 0;
}
