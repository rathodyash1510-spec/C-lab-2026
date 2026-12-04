#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int len_with_spaces = 0, len_without_spaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Reads string with spaces

    ptr = str; // Point to the start of the string

    while (*ptr != '\0') {
        if (*ptr != '\n') { // Ignore the newline character added by fgets
            len_with_spaces++;
            if (*ptr != ' ') {
                len_without_spaces++;
            }
        }
        ptr++; // Move pointer to the next character
    }

    printf("Length including spaces: %d\n", len_with_spaces);
    printf("Length excluding spaces: %d\n", len_without_spaces);

    return 0;
}
