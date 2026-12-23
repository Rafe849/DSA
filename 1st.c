#include <stdio.h>

int main() {
    // declare variables
    int n1, n2, Addition, Subtraction, Mult;
    float Div;

    // take input
    printf("Enter first number: ");
    scanf("%d", &n1);

    printf("Enter second number: ");
    scanf("%d", &n2);

    // perform operations
    Addition = n1 + n2;
    Subtraction = n1 - n2;
    Mult = n1 * n2;

    // display result
    printf("Addition: %d\n", Addition);
    printf("Subtraction: %d\n", Subtraction);
    printf("Multiplication: %d\n", Mult);

    if (n2 != 0) {
        Div = (float)n1 / n2;
        printf("Division: %.2f\n", Div);
    } else {
        printf("Division: undefined (cannot divide by zero)\n");
    }

    return 0;
}