//PROGRAM TO READ MARKS OF FIVE SUBJECT AND PRINT DIVISION.
#include <stdio.h>

int main()
{
    int s1, s2, s3, s4, s5;
    float total, per;

    printf("Enter marks of five subjects: ");
    scanf("\n%d\n%d\n%d\n%d\n%d", &s1, &s2, &s3, &s4, &s5);

    total = s1 + s2 + s3 + s4 + s5;
    per = total / 5;

    printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f\n", per);

    if(per >= 60)
    {
        printf("First Division");
    }
    else if(per >= 45)
    {
        printf("Second Division");
    }
    else if(per >= 35)
    {
        printf("Third Division");
    }
    else
    {
        printf("Fail");
    }

    return 0;
}