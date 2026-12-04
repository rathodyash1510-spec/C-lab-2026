// PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT TOTAL NO OF ODD AND TOTAL NO. OF EVERY
//ELEMENT.

#include<stdio.h>
int main()
{
    int a[10],i;
    int even=0, odd=0;

    printf("Enter 10 numbers:\n");

    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=0;i<10;i++)
    {
        if(a[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("Total Even Numbers = %d\n",even);
    printf("Total Odd Numbers = %d",odd);

    return 0;
}
