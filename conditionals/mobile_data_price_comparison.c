#include <stdio.h>

int main(void)
{
    double price_1, price_2;

    printf("Enter price per GB for provider 1: ");
    if (scanf("%lf", &price_1) != 1 || price_1 <= 0) {
        printf("Invalid input. Prices must be greater than zero.\n");
        return 1;
    }

    printf("Enter price per GB for provider 2: ");
    if (scanf("%lf", &price_2) != 1 || price_2 <= 0) {
        printf("Invalid input. Prices must be greater than zero.\n");
        return 1;
    }

    if (price_1 < price_2) {
        printf("Provider 1 offers cheaper data.\n");
    } else if (price_1 > price_2) {
        printf("Provider 2 offers cheaper data.\n");
    } else {
        printf("Both providers offer the same price.\n");
    }

    return 0;
}
