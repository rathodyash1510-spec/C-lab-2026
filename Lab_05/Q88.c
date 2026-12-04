#include <stdio.h>

int main() {
    int n, i;
    int arr1[100], arr2[100];
    int *p1, *p2;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    p1 = arr1; // Point to the first element of arr1
    p2 = arr2; // Point to the first element of arr2

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (p1 + i));
    }

    // Copy elements using pointers
    for (i = 0; i < n; i++) {
        *(p2 + i) = *(p1 + i);
    }

    printf("Elements of the second array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p2 + i));
    }

    return 0;
}
