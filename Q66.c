#include <stdio.h>

int main() {
    int n, i, a[100], key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements in sorted order:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to insert: ");
    scanf("%d", &key);

    i = n - 1;

    while (i >= 0 && a[i] > key) {
        a[i + 1] = a[i];
        i--;
    }

    a[i + 1] = key;
    n++;

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}