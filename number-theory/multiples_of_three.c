#include <stdio.h>

void print_multiples_of_three(int limit)
{
    int value;
    for (value = 3; value <= limit; value += 3) {
        printf("%d\n", value);
    }
}

int main(void)
{
    int limit;

    printf("Print multiples of 3 up to: ");
    if (scanf("%d", &limit) != 1 || limit < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Multiples of 3 up to %d:\n", limit);
    print_multiples_of_three(limit);
    return 0;
}
