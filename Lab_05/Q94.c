#include <stdio.h>

int main() {
    char st1[100], st2[100];
    char *p1, *p2;
    int len = 0;

    printf("Enter a string: ");
    scanf("%s", st1); // Reads a single word like "SVNITJAVA"

    p1 = st1;
    p2 = st2;

    // Move p1 to the end of the string to find its length
    while (*p1 != '\0') {
        len++;
        p1++;
    }

    p1--; // Step back from '\0' to the last valid character

    // Copy characters in reverse order
    while (len > 0) {
        *p2 = *p1;
        p2++;
        p1--;
        len--;
    }

    *p2 = '\0'; // Terminate the reversed string with a null character

    printf("Reversed string = %s\n", st2);

    return 0;
}
