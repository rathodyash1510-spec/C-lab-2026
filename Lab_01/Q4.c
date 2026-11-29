//PROGRAM TO CONVERT TEMPERATURE FROM FAHRENHEIT TO CENTIGRADE DEGREES.
#include<stdio.h>
int main()
{
    float F, C;
    printf("Value in F : ");
    scanf("%f", &F);

    C = (F-32)*5/9;

    printf("CENTIGRADE DEGREE VALUE = %.2f", C);
    return 0;
}