#include <stdio.h>

#define PI 3.14159265358979323846

double calculate_circle_area(double radius)
{
    return PI * radius * radius;
}

int main(void)
{
    double radius;

    printf("Enter the circle radius: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Enter a valid non-negative radius.\n");
        return 1;
    }

    printf("Circle area: %.2f square units\n", calculate_circle_area(radius));
    return 0;
}
