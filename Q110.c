#include <stdio.h>
#include <stdlib.h>

void firstNegativeInWindows(int arr[], int n, int k) {
    
    int *queue = (int *)malloc(n * sizeof(int));
    int front = 0, rear = 0;

    for (int i = 0; i < n; i++) {
        
        if (arr[i] < 0) {
            queue[rear++] = i;
        }

        
        if (i >= k - 1) {
            
            while (front < rear && queue[front] < i - k + 1) {
                front++;
            }

            if (front < rear) {
                printf("%d", arr[queue[front]]);
            } else {
                printf("0");
            }

            if (i < n - 1) {
                printf(" ");
            }
        }
    }
    printf("\n");

    free(queue);
}

int main(void) {
    int n, k;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            free(arr);
            return 1;
        }
    }

    printf("Enter k: ");
    if (scanf("%d", &k) != 1 || k <= 0 || k > n) {
        printf("Invalid k: it must be between 1 and %d.\n", n);
        free(arr);
        return 1;
    }

    firstNegativeInWindows(arr, n, k);

    free(arr);
    return 0;
}
