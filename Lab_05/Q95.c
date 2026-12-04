#include <stdio.h>

struct Employee {
    int emp_no;
    char name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ; // Structure pointer pointing to the array
    int n, i;

    printf("Enter the number of employees (max 50): ");
    scanf("%d", &n);

    // Reading employee details using pointer
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_no);
        printf("Employee Name: ");
        scanf(" %[^\n]s", (ptr + i)->name);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }

    // Printing employee details using pointer
    printf("\n--- Employee List ---\n");
    printf("Emp No.\t\tName\t\t\tBasic Pay\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%-20s\t%.2f\n", (ptr + i)->emp_no, (ptr + i)->name, (ptr + i)->basic_pay);
    }

    return 0;
}
