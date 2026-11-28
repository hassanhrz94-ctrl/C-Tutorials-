// 21

// Menu-driven calculator

// Input two numbers and an operator (+, -, *, /). Use switch to perform the selected operation. Display an error for an invalid operator or division by zero.

#include <stdio.h>

int main()
{
    float a, b;
    char op;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op)
    {
        case '+':
            printf("Result = %.2f\n", a + b);
            break;

        case '-':
            printf("Result = %.2f\n", a - b);
            break;

        case '*':
            printf("Result = %.2f\n", a * b);
            break;

        case '/':
            if (b != 0)
            {
                printf("Result = %.2f\n", a / b);
            }
            else
            {
                printf("Error: Division by zero!\n");
            }
            break;

        default:
            printf("Error: Invalid operator!\n");
    }

    return 0;
}