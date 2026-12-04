// Program to read a string and arrange all characters in dictionary order (sorting).

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100], temp;
    int i, j, len;

    printf("Enter a string : ");
    scanf("%99s", str);

    len = strlen(str);

    for(i = 0; i < len - 1; i++)
    {
        for(j = i + 1; j < len; j++)
        {
            if(str[i] > str[j])
            {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    printf("String in dictionary order = %s", str);

    return 0;
}