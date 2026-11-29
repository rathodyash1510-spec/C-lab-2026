// EARTH TAKES A PERIOD OF REVOLUTION OF 31558150 SECONDS .WRITE A C PROGRAM TO CONVERT THIS INTO
// NUMBER OF DAY,HOURS AND MINUTES

#include<stdio.h>
int main()
{
    int sec, day, hour, min, rem;

    sec = 31558150;

    day = sec / 86400;
    rem = sec % 86400;

    hour = rem / 3600;
    rem = rem % 3600;

    min = rem / 60;

    printf("Total Seconds = %d\n", sec);
    printf("Days = %d\n", day);
    printf("Hours = %d\n", hour);
    printf("Minutes = %d\n", min);

    return 0;
}