//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS PALINDROME OR NOT.


#include<stdio.h>

void palindrome(int n);

int main()
{
    int n;

    printf("Enter any number: ");
    scanf("%d", &n);

    palindrome(n);

    return 0;
}

void palindrome(int n)
{
    int temp, rev = 0, rem;

    temp = n;

    while(n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    if(temp == rev)
    {
        printf("%d is Palindrome number", temp);
    }
    else
    {
        printf("%d is not Palindrome number", temp);
    }
}
