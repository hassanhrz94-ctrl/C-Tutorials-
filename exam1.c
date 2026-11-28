#include <stdio.h>


// 5
// Swap two numbers

// Input two integers and swap their values using a temporary variable. Display the values before and after swapping.
int main() {
    int a, b, temp;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

// 6
// Arithmetic calculator

// Input two numbers and display their sum, difference, product, quotient and remainder. Handle division by zero appropriately; use integers for the remainder operation.  solve two problem

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);

    if (b != 0) {
        printf("Quotient = %.2f\n", (float)a / b);
        printf("Remainder = %d\n", a % b);
    } else {
        printf("Division by zero is not allowed.\n");
    }

    return 0;
}
// ### 10

// Increment and decrement

// Input an integer x. Display the results of x++, ++x, x-- and --x in a clearly defined sequence. Explain the changing value through the output.


#include <stdio.h>

int main()
{
    int x;

    printf("Enter an integer: ");
    scanf("%d", &x);

    printf("Initial value: %d\n", x);

    printf("x++ = %d\n", x++);
    printf("After x++: %d\n", x);

    printf("++x = %d\n", ++x);
    printf("After ++x: %d\n", x);

    printf("x-- = %d\n", x--);
    printf("After x--: %d\n", x);

    printf("--x = %d\n", --x);
    printf("After --x: %d\n", x);

    return 0;
}

// ### 18

// Leap year

// Input a year and determine whether it is a leap year. Apply the rules for divisibility by 400, 100 and 4.

#include <stdio.h>

int main()
{
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if (year % 400 == 0)
    {
        printf("%d is a leap year.\n", year);
    }
    else if (year % 100 == 0)
    {
        printf("%d is not a leap year.\n", year);
    }
    else if (year % 4 == 0)
    {
        printf("%d is a leap year.\n", year);
    }
    else
    {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}