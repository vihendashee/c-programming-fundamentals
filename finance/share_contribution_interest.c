#include <stdio.h>

int main(void)
{
    double share_contribution, deposit, rate, interest, total;

    printf("Enter share contribution (Ksh): ");
    if (scanf("%lf", &share_contribution) != 1 || share_contribution < 0) {
        printf("Enter a valid non-negative amount.\n");
        return 1;
    }

    printf("Enter deposit (Ksh): ");
    if (scanf("%lf", &deposit) != 1 || deposit < 0) {
        printf("Enter a valid non-negative amount.\n");
        return 1;
    }

    rate = (share_contribution > 100000.0) ? 0.05 : 0.03;
    interest = share_contribution * rate;
    total = share_contribution + deposit + interest;

    printf("Interest rate: %.0f%%\n", rate * 100);
    printf("Share contribution: Ksh %.2f\n", share_contribution);
    printf("Deposit: Ksh %.2f\n", deposit);
    printf("Interest: Ksh %.2f\n", interest);
    printf("Total: Ksh %.2f\n", total);
    return 0;
}
