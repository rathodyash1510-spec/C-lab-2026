// Program to count the total number of characters and words in a string
// not including space

#include<stdio.h>

int main()
{
    char str[200];
    int i, characters = 0, words = 0;

    printf("Enter a string : ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\n')
        {
            characters++;
        }

        if((str[i] != ' ' && str[i] != '\n') &&
           (i == 0 || str[i-1] == ' '))
        {
            words++;
        }
    }

    printf("Total characters = %d", characters);
    printf("\nTotal words = %d", words);

    return 0;
}