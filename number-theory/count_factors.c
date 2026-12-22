#include <stdio.h>

int count_factors(int number)
{
    int i, count = 0;

    for (i = 1; i <= number / i; i++) {
        if (number % i == 0) {
            count += (i == number / i) ? 1 : 2;
        }
    }
    return count;
}

int main(void)
{
    int number;

    printf("Enter a positive integer: ");
    if (scanf("%d", &number) != 1 || number <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Total number of factors: %d\n", count_factors(number));
    return 0;
}
