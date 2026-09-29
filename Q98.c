#include <stdio.h>

int main() {
    char name[100];
    int i, lastSpace = -1;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    /* Find the last space (before surname) */
    for (i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ')
            lastSpace = i;
    }

    printf("Name: ");

    /* Print initials of first and middle names */
    for (i = 0; i < lastSpace; i++) {
        if (i == 0 || (name[i - 1] == ' ' && name[i] != ' '))
            printf("%c. ", name[i]);
    }

    /* Print surname in full */
    for (i = lastSpace + 1; name[i] != '\0' && name[i] != '\n'; i++)
        printf("%c", name[i]);

    return 0;
}