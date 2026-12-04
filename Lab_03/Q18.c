//WRITE A FUNCTION EXCHANGE TO INTERCHANGE THE VALUE OF TWO VARIALBLE, SAY X AND Y.


#include<stdio.h>

void exchange(int x, int y);

int main()
{
    int x, y;

    printf("Enter value of X: ");
    scanf("%d", &x);

    printf("Enter value of Y: ");
    scanf("%d", &y);

    printf("\nBefore Exchange:");
    printf("\nX = %d", x);
    printf("\nY = %d", y);

    exchange(x, y);

    return 0;
}

void exchange(int x, int y)
{
    int temp;

    temp = x;
    x = y;
    y = temp;

    printf("\n\nAfter Exchange:");
    printf("\nX = %d", x);
    printf("\nY = %d", y);
}
