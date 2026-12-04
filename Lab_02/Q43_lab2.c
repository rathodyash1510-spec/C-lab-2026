//PROGRAM TO RED AND ARRAY OF 10 INTEGER AND PRINT SUM OF NUMBERS.

#include<stdio.h>
int main()
{
    int a[10],i,sum=0;

    printf("Enter 10 numbers:\n");

    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<10;i++)
    {
        sum = sum + a[i];
    }

    printf("Sum = %d",sum);

    return 0;
}
