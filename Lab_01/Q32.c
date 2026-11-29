// PROGRAM TO FINDOUT MAX AND SECOND MAX FROM ‘N’ NOS .
#include <stdio.h>

int main()
{
    int n, i, num;
    int max, second;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);

    printf("Enter number 2: ");
    scanf("%d", &second);

    if(second > max)
    {
        int temp = max;
        max = second;
        second = temp;
    }

    for(i = 3; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num > max)
        {
            second = max;
            max = num;
        }
        else if(num > second)
        {
            second = num;
        }
    }

    printf("Maximum number = %d\n", max);
    printf("Second Maximum number = %d", second);

    return 0;
}