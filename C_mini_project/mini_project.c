#include <stdio.h>

int main() {
    float principal, rate, balance, interest;
    int years;

    // Step 1 & 2: Input values
    printf("Enter Principal Amount: ");
    scanf("%f", &principal);

    printf("Enter Rate of Interest (in %%): ");
    scanf("%f", &rate);

    printf("Enter Number of Years: ");
    scanf("%d", &years);

    // Step 3: Store initial balance
    balance = principal;

    // Step 4 to 8: Loop for each year
    for (int i = 1; i <= years; i++) {
        // Step 5: Calculate yearly interest
        interest = balance * (rate / 100);

        // Step 6 & 7: Add interest and update balance
        balance = balance + interest;

        printf("Balance after Year %d: %.2f\n", i, balance);
    }

    // Step 9: Final balance stored in 'balance'
    printf("\nFinal Balance after %d years: %.2f\n", years, balance);

    return 0;
}