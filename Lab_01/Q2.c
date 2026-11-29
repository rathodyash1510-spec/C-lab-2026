//PROGRAM TO READ MARKS OF FIVE SUBJECT OF A STUDENT AND CALCULATE TOTAL AND PERCENTAGE.
#include<stdio.h>
int main()
{
    float m1, m2, m3, m4, m5, total, percentage;
    printf("Marks of Maths : ");
    scanf("%f", &m1);
    printf("Marks of Physics : ");
     scanf("%f", &m2);
    printf("Marks of Chemistry : ");
     scanf("%f", &m3);
    printf("Marks of English : ");
     scanf("%f", &m4);
    printf("Marks of Computer : ");
     scanf("%f", &m5);

     total = m1+m2+m3+m4+m5;
     printf("Total Marks = %.2f", total);

     percentage = total/5;

     printf("\nPERCENTAGE = %.2f", percentage);

    return 0;
}