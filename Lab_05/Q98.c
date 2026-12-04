#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int **a, **b, **res;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible (columns of first != rows of second).\n");
        return 0;
    }

    // Dynamic memory allocation using pointers
    a = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++) a[i] = (int *)malloc(c1 * sizeof(int));

    b = (int **)malloc(r2 * sizeof(int *));
    for (i = 0; i < r2; i++) b[i] = (int *)malloc(c2 * sizeof(int));

    res = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++) res[i] = (int *)malloc(c2 * sizeof(int));

    printf("\nEnter elements of first matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", (*(a + i) + j));
        }
    }

    printf("\nEnter elements of second matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", (*(b + i) + j));
        }
    }

    // Matrix multiplication using pointers
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            *(*(res + i) + j) = 0;
            for (k = 0; k < c1; k++) {
                *(*(res + i) + j) += (*(*(a + i) + k)) * (*(*(b + k) + j));
            }
        }
    }

    printf("\nProduct of the two matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", *(*(res + i) + j));
        }
        printf("\n");
    }

    // Free allocated memory
    for (i = 0; i < r1; i++) free(a[i]);
    free(a);
    for (i = 0; i < r2; i++) free(b[i]);
    free(b);
    for (i = 0; i < r1; i++) free(res[i]);
    free(res);

    return 0;
}
