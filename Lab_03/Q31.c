// WRITE A PROGRAM TO COMPARE TWO STRINGS. (WITHOUT USIN STRING.H FILE)

#include<stdio.h>
int main()
{
    char str1[100], str2[100];
    int i = 0;

    printf("Enter first string : ");
    scanf("%s", str1);

    
    printf("Enter second string : ");
    scanf("%s", str2);

    while(str1[i] == str2[i] && str1[i] != '\0')
    {
        i++;
    }
    if(str1[i] == str2[i])
    {
        printf("Both strings are equal ");
    }
    else
    {
        printf("both strings are not equal");
    }

    return 0;
}
