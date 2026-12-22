#include <stdio.h>

int main(void)
{
    double price_a, price_b;

    printf("Enter the price at Supermarket A: ");
    if (scanf("%lf", &price_a) != 1 || price_a <= 0) {
        printf("Please enter a valid price greater than zero.\n");
        return 1;
    }

    printf("Enter the price at Supermarket B: ");
    if (scanf("%lf", &price_b) != 1 || price_b <= 0) {
        printf("Please enter a valid price greater than zero.\n");
        return 1;
    }

    printf("Price at Supermarket A: %.2f\n", price_a);
    printf("Price at Supermarket B: %.2f\n", price_b);

    if (price_a < price_b) {
        printf("Supermarket A has the lower price.\n");
    } else if (price_b < price_a) {
        printf("Supermarket B has the lower price.\n");
    } else {
        printf("Both supermarkets have the same price.\n");
    }

    return 0;
}
