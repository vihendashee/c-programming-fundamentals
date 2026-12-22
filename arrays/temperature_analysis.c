#include <stdio.h>

#define MAX_DAYS 5

int main(void)
{
    int days, i, above_average = 0;
    double temperatures[MAX_DAYS], sum = 0.0, average, highest;

    printf("Enter the number of days (1-%d): ", MAX_DAYS);
    if (scanf("%d", &days) != 1 || days < 1 || days > MAX_DAYS) {
        printf("Invalid number of days.\n");
        return 1;
    }

    for (i = 0; i < days; i++) {
        printf("Enter temperature for day %d (Celsius): ", i + 1);
        if (scanf("%lf", &temperatures[i]) != 1) {
            printf("Invalid temperature.\n");
            return 1;
        }
        sum += temperatures[i];
    }

    average = sum / days;
    highest = temperatures[0];

    for (i = 0; i < days; i++) {
        if (temperatures[i] > highest) highest = temperatures[i];
        if (temperatures[i] > average) above_average++;
    }

    printf("Average temperature: %.2f C\n", average);
    printf("Highest temperature: %.2f C\n", highest);
    printf("Days above average: %d\n", above_average);
    return 0;
}
