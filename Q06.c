#include <stdio.h>

int main() {
    int num1, num2, Random;

    printf("Enter two numbers: ");
    scanf("%d", &num1);
    scanf("%d", &num2);

    Random = num1;
    num1 = num2;
    num2 = Random;

    printf("After swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    return 0;
}
