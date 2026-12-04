// WRITE A FUNCTION TO READ CHARACTER AND CHECK WHETHER IT IS VOWEL OR NOT.


#include<stdio.h>

void check(char ch);

int main()
{
    char ch;

    printf("Enter any character: ");
    scanf(" %c", &ch);

    check(ch);

    return 0;
}

void check(char ch)
{
    if(ch == 'a' || ch == 'e' || ch == 'i' ||
       ch == 'o' || ch == 'u' ||
       ch == 'A' || ch == 'E' || ch == 'I' ||
       ch == 'O' || ch == 'U')
    {
        printf("%c is Vowel", ch);
    }
    else
    {
        printf("%c is Not Vowel", ch);
    }
}
