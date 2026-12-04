// Program to check whether a character is present in a string or not
#include<stdio.h>
#include<string.h>

int main()
{
    char str[100], ch;

    printf("Enter a string : ");
    scanf("%99s", str);

    printf("Enter a character : ");
    scanf(" %c", &ch);

    if(strchr(str, ch) != NULL)
    {
        printf("Character is present in string");
    }
    else
    {
        printf("Character is not present in string");
    }

    return 0;
}