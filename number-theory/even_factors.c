#include <stdio.h>

void print_even_factors(int number)
{
    int i, found = 0;

    for (i = 2; i <= number; i += 2) {
        if (number % i == 0) {
            printf("%d\n", i);
            found = 1;
        }
    }

    if (!found) printf("The number has no even factors.\n");
}

int main(void)
{
    int number;

    printf("Enter a positive integer: ");
    if (scanf("%d", &number) != 1 || number <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Even factors of %d are:\n", number);
    print_even_factors(number);
    return 0;
}
