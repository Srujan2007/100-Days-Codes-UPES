#include <stdio.h>

int main() {
    int a, b, c, d, root1, root2, i, squareRoot;

    printf("Enter a, b and c: ");
    scanf("%d %d %d", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0) {
        squareRoot = 0;

        for (i = 1; i * i <= d; i++) {
            if (i * i == d) {
                squareRoot = i;
            }
        }

        if (squareRoot != 0) {
            root1 = (-b + squareRoot) / (2 * a);
            root2 = (-b - squareRoot) / (2 * a);

            printf("Roots are real and different.\n");
            printf("Root 1 = %d\n", root1);
            printf("Root 2 = %d\n", root2);
        } else {
            printf("Roots are not integers.");
        }
    }
    else if (d == 0) {
        root1 = -b / (2 * a);
        printf("Roots are real and equal.\n");
        printf("Root = %d\n", root1);
    }
    else {
        printf("Roots are complex.");
    }

    return 0;
}
