#include <stdio.h>

#define MAX_STUDENTS 100

int main(void)
{
    int n, i, below_average = 0;
    double marks[MAX_STUDENTS], sum = 0.0, average, lowest;

    printf("Enter number of students (1-%d): ", MAX_STUDENTS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter mark for student %d (0-100): ", i + 1);
        if (scanf("%lf", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100) {
            printf("Invalid mark. Marks must be between 0 and 100.\n");
            return 1;
        }
        sum += marks[i];
    }

    average = sum / n;
    lowest = marks[0];

    for (i = 0; i < n; i++) {
        if (marks[i] < lowest) lowest = marks[i];
        if (marks[i] < average) below_average++;
    }

    printf("Average mark: %.2f\n", average);
    printf("Lowest mark: %.2f\n", lowest);
    printf("Students below average: %d\n", below_average);
    return 0;
}
