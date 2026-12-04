#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    char *ptr;
    int count = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]s", str);

    ptr = str; // Point to the first character of the string

    while (*ptr != '\0') {
        char ch = tolower(*ptr);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
        ptr++; // Move pointer to the next character
    }

    printf("Total number of vowels: %d\n", count);

    return 0;
}
