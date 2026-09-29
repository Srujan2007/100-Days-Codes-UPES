#include <stdio.h>

int main() {
    int a[10][10], rows, cols, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    printf("Diagonal traversal:\n");

    for (i = 0; i < rows + cols - 1; i++) {
        for (j = 0; j < cols; j++) {
            if (i - j >= 0 && i - j < rows)
                printf("%d ", a[i - j][j]);
        }
    }

    return 0;
}