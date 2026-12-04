// Program to read your name from the keyboard and output the ASCII codes representing your name.

#include<stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter your name : ");
    scanf("%99s", name);

    printf("\nASCII values of your name :\n");

    for(i = 0; name[i] != '\0'; i++)
    {
        printf("%c = %d\n", name[i], name[i]);
    }

    return 0;
}