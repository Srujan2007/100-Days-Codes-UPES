#include <stdio.h>

int main() {
    int principal, rate, time, i;
    float simpleInterest, compoundInterest, amount;

    printf("Enter principal: ");
    scanf("%d", &principal);

    printf("Enter rate: ");
    scanf("%d", &rate);

    printf("Enter time: ");
    scanf("%d", &time);

    simpleInterest = (principal * rate * time) / 100.0;

    amount = principal;

    for (i = 1; i <= time; i++) {
        amount = amount + (amount * rate / 100.0);
    }

    compoundInterest = amount - principal;

    printf("Simple Interest = %.1f\n", simpleInterest);
    printf("Compound Interest = %.1f\n", compoundInterest);

    return 0;
}
