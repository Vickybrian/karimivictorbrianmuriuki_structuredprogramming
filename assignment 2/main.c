#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

int main() {
    // Calculate Surface Area of a Sphere
    printf("=== Surface Area of a Sphere Calculator ===\n");

    // Task: Take the radius of a sphere as input
    double radius;

    printf("Enter the radius of the sphere: ");
    scanf("%lf", &radius);

    // Check if radius is non-negative
    if (radius < 0) {
        printf("Error: Radius cannot be negative!\n");
        return 1;
    }

    // Calculate the surface area of the sphere
    // Formula: Surface Area = 4 * π * r²
    double surface_area = 4 * PI * pow(radius, 2);

    // Display the result
    printf("\n--- Calculation Result ---\n");
    printf("Radius: %.2lf units\n", radius);
    printf("Surface Area: %.2lf square units\n", surface_area);

    return 0;
}

