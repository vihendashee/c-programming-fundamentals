#include <stdio.h>

#define PI 3.14159265358979323846

int main(void)
{
    double length, width, perimeter;

    printf("Enter the rectangle length: ");
    if (scanf("%lf", &length) != 1 || length <= 0) {
        printf("Length must be greater than zero.\n");
        return 1;
    }

    printf("Enter the rectangle width (also the semicircle diameter): ");
    if (scanf("%lf", &width) != 1 || width <= 0) {
        printf("Width must be greater than zero.\n");
        return 1;
    }

    /* Assumption: a semicircle is attached to one width side of the rectangle.
       The shared diameter is inside the shape, so it is not part of the perimeter. */
    perimeter = (2.0 * length) + width + (PI * width / 2.0);

    printf("Perimeter of the combined shape: %.2f cm\n", perimeter);
    return 0;
}
