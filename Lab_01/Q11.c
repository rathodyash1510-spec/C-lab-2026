//PROGRAM TO READ TOTAL SECOND AND CONVERT IT INTO TIME.

#include<stdio.h>
int main()
{
    int sec, hr, min, rem;

    printf("Enter total seconds : ");
    scanf("%d", &sec);

    hr = sec / 3600;
    rem = sec % 3600;

    min = rem / 60;
    rem = rem % 60;

    printf("Time = %d Hours : %d Minutes : %d Seconds", hr, min, rem);

    return 0;
}