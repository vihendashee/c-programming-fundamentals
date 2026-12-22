#include <stdio.h>

int main(void)
{
    double share_capital, savings, dividend, total_balance;

    printf("Enter share capital (Ksh): ");
    if (scanf("%lf", &share_capital) != 1 || share_capital < 0) {
        printf("Enter a valid non-negative amount.\n");
        return 1;
    }

    printf("Enter ordinary savings (Ksh): ");
    if (scanf("%lf", &savings) != 1 || savings < 0) {
        printf("Enter a valid non-negative amount.\n");
        return 1;
    }

    dividend = share_capital * ((share_capital >= 150000.0) ? 0.08 : 0.045);
    total_balance = share_capital + dividend + savings;

    printf("Dividend earned: Ksh %.2f\n", dividend);
    printf("Total account balance: Ksh %.2f\n", total_balance);
    return 0;
}
