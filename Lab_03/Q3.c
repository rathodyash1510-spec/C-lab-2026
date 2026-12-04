//PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES THESE ARRAYS.


#include<stdio.h>
int main()
{
    int a[10],b[10],temp,i;

    printf("Enter first array elements:\n");

    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter second array elements:\n");

    for(i=0;i<10;i++)
    {
        scanf("%d",&b[i]);
    }

    for(i=0;i<10;i++)
    {
        temp=a[i];
        a[i]=b[i];
        b[i]=temp;
    }

    printf("First array element after swapping:\n");

    for(i=0;i<10;i++)
    {
        printf("%d ",a[i]);
    }

    printf("\nSecond array element after swapping:\n");

    for(i=0;i<10;i++)
    {
        printf("%d ",b[i]);
    }

    return 0;
}
