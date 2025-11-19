#include <stdio.h>

int main() {
    // Simple Calculator
    printf("=== Simple Calculator ===\n");

    // Task 1: Take two numbers as input
    double num1, num2;

    printf("Enter the first number: ");
    scanf("%lf", &num1);

    printf("Enter the second number: ");
    scanf("%lf", &num2);

    // Task 2 & 3: Perform operations and display results
    printf("\n--- Calculation Results ---\n");

    // Addition
    double addition = num1 + num2;
    printf("Addition: %.2lf + %.2lf = %.2lf\n", num1, num2, addition);

    // Subtraction
    double subtraction = num1 - num2;
    printf("Subtraction: %.2lf - %.2lf = %.2lf\n", num1, num2, subtraction);

    // Multiplication
    double multiplication = num1 * num2;
    printf("Multiplication: %.2lf × %.2lf = %.2lf\n", num1, num2, multiplication);

    // Division
    if (num2 != 0) {
        double division = num1 / num2;
        printf("Division: %.2lf ÷ %.2lf = %.2lf\n", num1, num2, division);
    } else {
        printf("Division: %.2lf ÷ %.2lf = Cannot divide by zero!\n", num1, num2);
    }

    // Modulus
    if (num2 != 0) {
        double modulus = num1 - ((int)(num1 / num2)) * num2;
        printf("Modulus: %.2lf %% %.2lf = %.2lf\n", num1, num2, modulus);
    } else {
        printf("Modulus: %.2lf %% %.2lf = Cannot calculate modulus with zero!\n", num1, num2);
    }

    printf("\n=== End of Calculations ===\n");

    return 0;
}
