#include <stdio.h>

int main() {
    char str[100];
    int i, j, len = 0, palindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[len] != '\0' && str[len] != '\n')
        len++;

    for (i = 0, j = len - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            palindrome = 0;
            break;
        }
    }

    if (palindrome)
        printf("String is a palindrome");
    else
        printf("String is not a palindrome");

    return 0;
}