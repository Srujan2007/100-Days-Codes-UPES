#include <stdio.h>

int main() {
    int n, first, last, digits = 1, temp;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    // Find the number of digits
    while (temp >= 10) {
        temp /= 10;
        digits *= 10;
    }

    first = temp;
    last = n % 10;

    // Remove first and last digit
    n = n % digits;
    n = n / 10;

    // Swap first and last digit
    n = last * digits + n * 10 + first;

    printf("Number after swapping = %d", n);

    return 0;
}