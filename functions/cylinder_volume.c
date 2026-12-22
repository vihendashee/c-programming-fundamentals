#include <stdio.h>

#define PI 3.14159265358979323846

double calculate_cylinder_volume(double radius, double height)
{
    return PI * radius * radius * height;
}

int main(void)
{
    double radius, height, volume;

    printf("Enter the cylinder radius (cm): ");
    if (scanf("%lf", &radius) != 1 || radius <= 0) {
        printf("Radius must be greater than zero.\n");
        return 1;
    }

    printf("Enter the cylinder height (cm): ");
    if (scanf("%lf", &height) != 1 || height <= 0) {
        printf("Height must be greater than zero.\n");
        return 1;
    }

    volume = calculate_cylinder_volume(radius, height);
    printf("Cylinder volume: %.2f cm^3\n", volume);
    return 0;
}
