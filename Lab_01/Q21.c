// PROGRAM TO READ TWO NOS. AND PERFORM SPECIFIC TASK (USING ARITHMETIC OPERATOR)AND THIS
//PERFORM USING SWITCH-CASE.(CASE IN CHAR FORM).
#include <stdio.h>

int main()
{
    int a, b;
    char ch;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Enter your choice (+, -, *, /, %%): ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case '+':
            printf("Addition = %d", a + b);
            break;

        case '-':
            printf("Subtraction = %d", a - b);
            break;

        case '*':
            printf("Multiplication = %d", a * b);
            break;

        case '/':
            if(b != 0)
                printf("Division = %d", a / b);
            else
                printf("Division by zero is not possible");
            break;

        case '%':
            if(b != 0)
                printf("Modulus = %d", a % b);
            else
                printf("Modulus by zero is not possible");
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}