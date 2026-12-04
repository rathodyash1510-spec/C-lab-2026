// PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT TOTAL NO. OF POSITIVE, NEGATIVE, AND ZERO
//ELEMENTS.


#include<stdio.h>
int main()
{
    int a[10],i;
    int positive=0,negative=0,zero=0;

    printf("Enter 10 numbers:\n");

    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<10;i++)
    {
        if(a[i]>0)
        {
            positive++;
        }
        else if(a[i]<0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }

    printf("Total Positive Numbers = %d\n",positive);
    printf("Total Negative Numbers = %d\n",negative);
    printf("Total Zero Numbers = %d",zero);

    return 0;
}
