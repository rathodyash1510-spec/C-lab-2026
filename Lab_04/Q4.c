//  Program to convert a lowercase string into uppercase
#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];

    printf("Enter a lowercase string : ");
    scanf("%99s", str);

    strupr(str);

    printf("Uppercase string = %s", str);

    return 0;
}