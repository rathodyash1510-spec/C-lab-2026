//PROGRAM TO REVERSE AN ARRAY.


#include<stdio.h>
int main()
{
    int a[100],n,i;

    printf("Enter how many numbers: ");
    scanf("%d",&n);

    printf("Enter %d numbers:\n",n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Reverse Array:\n");

    for(i=n-1;i>=0;i--)
    {
        printf("%d ",a[i]);
    }

    return 0;
}
