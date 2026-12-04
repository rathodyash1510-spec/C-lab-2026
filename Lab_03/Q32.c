// WRITE A PROGRAM TO REVERSE A STRING. (WITHOUT USIN STRING.H FILE)


#include <stdio.h>

int main()
{
    char str[100], temp;
    int i = 0, j;

    printf("Enter a string: ");
    scanf("%s", str);

    while(str[i] != '\0')
    {
        i++;
    }

    j = i - 1;
    i = 0;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    printf("Reverse string = %s", str);

    return 0;
}
