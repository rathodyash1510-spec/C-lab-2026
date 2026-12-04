#include <stdio.h>

int main() {
    int num, square, cube;
    int *ptr;

    printf("Enter a number: ");
    scanf("%d", &num);

    ptr = &num; // Store the address of num in ptr

    // Dereference ptr (*ptr) to access the value of num
    square = (*ptr) * (*ptr);
    cube = (*ptr) * (*ptr) * (*ptr);

    printf("Square of %d = %d\n", *ptr, square);
    printf("Cube of %d = %d\n", *ptr, cube);

    return 0;
}
