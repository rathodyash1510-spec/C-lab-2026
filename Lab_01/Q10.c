// WRITE A C PROGRAM TO CALCULATE THE CUT OFF MARK OF A STUDENT USING THE FORMULA.
// CM = M/2+P/2+C/2+E
// WHERE CM = Cut of f mark
// M = Marks in Mathematics out of 200
// P = Marks in Physics out of 200
// C = Marks in Chemistry out of 200
// E = Marks in entrance examination out of 100
#include<stdio.h>
int main()
{
    float M, P, C, E, CM;

    printf("Marks in Mathematics out of 200 : ");
    scanf("%f", &M);

    printf("Marks in Physics out of 200 : ");
      scanf("%f", &P);

    printf("Marks in Chemistry out of 200 : ");
      scanf("%f", &C);

    printf("Marks in Entrace examination out of 100 : ");
      scanf("%f", &E);

      CM = M/2 + P/2 + C/2 + E;

      printf("Cut off Marks = %f", CM);
    return 0;
}