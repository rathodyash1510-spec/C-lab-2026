// PROGRAM TO READ TIME IN HR,MIN,SEC AND CONVERT IT INTO TOTAL SECOND.
#include<stdio.h>
int main()
{
    int hr, min, sec, total;

    printf("Enter Hours : ");
    scanf("%d", &hr);

    printf("Enter Minutes : ");
    scanf("%d", &min);

    printf("Enter Seconds : ");
    scanf("%d", &sec);

    total = (hr*3600)+(min*60)+sec;

    printf("TOTAL SECONDS = %d", total);

    return 0;
}