#include <stdio.h>
#include <stdlib.h>

static void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}


static int partition(int arr[], int low, int high) {
    int randomIdx = low + rand() % (high - low + 1);
    swap(&arr[randomIdx], &arr[high]);

    int pivot = arr[high];
    int i = low;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }
    swap(&arr[i], &arr[high]);
    return i;
}


int quickSelect(int arr[], int low, int high, int target) {
    while (low <= high) {
        int p = partition(arr, low, high);
        if (p == target) {
            return arr[p];
        } else if (p < target) {
            low = p + 1;
        } else {
            high = p - 1;
        }
    }
    return -1; 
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

    printf("%d\n", quickSelect(arr, 0, n - 1, k - 1));

    free(arr);
    return 0;
}
