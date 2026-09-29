#include <stdio.h>

int main() {
    char str1[100], str2[100], temp[200];
    int i, len1 = 0, len2 = 0, found = 0;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    while (str1[len1] != '\0' && str1[len1] != '\n')
        len1++;

    while (str2[len2] != '\0' && str2[len2] != '\n')
        len2++;

    if (len1 == len2) {
        for (i = 0; i < len1; i++)
            temp[i] = str1[i];

        for (i = 0; i < len1; i++)
            temp[len1 + i] = str1[i];

        temp[2 * len1] = '\0';

        for (i = 0; i <= len1; i++) {
            int j = 0;

            while (j < len2 && temp[i + j] == str2[j])
                j++;

            if (j == len2) {
                found = 1;
                break;
            }
        }
    }

    if (found)
        printf("Strings are rotations of each other");
    else
        printf("Strings are not rotations of each other");

    return 0;
}