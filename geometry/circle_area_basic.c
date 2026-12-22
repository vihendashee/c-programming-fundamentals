#include <stdio.h>

#define PI 3.14

int main(void)
{
    double radius, area;

    printf("Enter the radius: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Enter a valid non-negative radius.\n");
        return 1;
    }

    area = PI * radius * radius;
    printf("Circle area: %.2f square units\n", area);
    return 0;
}
