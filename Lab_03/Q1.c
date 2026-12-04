//PROGRAM TO READ N NOS AND FINDOUT MAX AND SECOND MAX.

#include<stdio.h>
int main()
{
    int a[100],n,i;
    int max,second;

    printf("Enter how many numbers: ");
    scanf("%d",&n);

    printf("Enter %d numbers:\n",n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    if(n<2)
    {
        printf("Enter at least 2 numbers");
        return 0;
    }

    if(a[0]>a[1])
    {
        max=a[0];
        second=a[1];
    }
    else
    {
        max=a[1];
        second=a[0];
    }

    for(i=2;i<n;i++)
    {
        if(a[i]>max)
        {
            second=max;
            max=a[i];
        }
        else if(a[i]>second)
        {
            second=a[i];
        }
    }

    printf("Maximum Number = %d\n",max);
    printf("Second Maximum Number = %d",second);

    return 0;
}
