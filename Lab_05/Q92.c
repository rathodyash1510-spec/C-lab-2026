#include <stdio.h>

int main() {
    int n, i, max;
    int arr[100];
    int *ptr;

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    ptr = arr; // Point to the first element of the array

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    max = *ptr; // Assume the first element is the largest

    for (i = 1; i < n; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    printf("Biggest number = %d\n", max);

    return 0;
}
