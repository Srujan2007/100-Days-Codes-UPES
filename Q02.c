#include <stdio.h>

int main() {
    float num1, num2;

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    printf("Sum = %f\n", num1 + num2);
    printf("Difference = %f\n", num1 - num2);
    printf("Product = %f\n", num1 * num2);
    printf("Quotient = %f\n", num1 / num2);

    return 0;
}
