// Program to find the length, copy, concatenate, compare, and reverse a string using predefined functions.
#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    // 1. Find length of string
    printf("\nLength of first string = %d", strlen(str1));

    // 2. Copy string
    strcpy(str3, str1);
    printf("\nCopied string = %s", str3);

    // 3. Concatenate strings
    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    // 4. Compare strings
    if(strcmp(str2, str3) == 0)
        printf("\nBoth strings are equal");
    else
        printf("\nBoth strings are not equal");

    // 5. Reverse string
    strrev(str3);
    printf("\nReverse string = %s", str3);

    return 0;
}
