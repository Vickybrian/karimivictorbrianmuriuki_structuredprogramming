#include <stdio.h>

int main() {
    // String Length Calculator
    printf("=== String Length Calculator ===\n");

    // Ask user to enter a string
    char str[100];
    printf("Enter a string (like your name): ");
    scanf("%99[^\n]", str); // Read until newline, max 99 characters

    // Print the string back to the user
    printf("\nYou entered: %s\n", str);

    // Find and display the length of the string
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    printf("Length of the string: %d characters\n", length);

    return 0;
}
