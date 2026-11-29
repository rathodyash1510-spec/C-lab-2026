// PROGRAM TO READ A CHARACTER AND CHECK WHETHER IT IS A SMALL CASE LETTER OR NOT , USING
// CONDATIONAL OPERATOR.
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter any character: ");
    scanf("%c", &ch);

    (ch >= 'a' && ch <= 'z') ?
    printf("It is a Small Case Letter") :
    printf("It is not a Small Case Letter");

    return 0;
}