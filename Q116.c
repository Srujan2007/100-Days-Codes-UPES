#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long key;
    int idx; 
} Entry;

static unsigned int hashKey(long long key, unsigned int mask) {
    unsigned long long h = (unsigned long long)key * 11400714819323198485ULL;
    return (unsigned int)(h >> 32) & mask;
}


static int lookup(Entry *table, unsigned int mask, long long key) {
    unsigned int pos = hashKey(key, mask);
    while (table[pos].idx != -1) {
        if (table[pos].key == key) {
            return table[pos].idx;
        }
        pos = (pos + 1) & mask;
    }
    return -1;
}


static void insert(Entry *table, unsigned int mask, long long key, int idx) {
    unsigned int pos = hashKey(key, mask);
    while (table[pos].idx != -1) {
        if (table[pos].key == key) {
            return;
        }
        pos = (pos + 1) & mask;
    }
    table[pos].key = key;
    table[pos].idx = idx;
}

int main(void) {
    int n;
    long long target;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("-1 -1\n");
        return 0;
    }

    long long *nums = (long long *)malloc(n * sizeof(long long));
    if (nums == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%lld", &nums[i]) != 1) {
            printf("Invalid input.\n");
            free(nums);
            return 1;
        }
    }

    printf("Enter target: ");
    if (scanf("%lld", &target) != 1) {
        printf("Invalid input.\n");
        free(nums);
        return 1;
    }

   
    unsigned int cap = 1;
    while (cap < (unsigned int)(2 * n)) {
        cap <<= 1;
    }
    unsigned int mask = cap - 1;

    Entry *table = (Entry *)malloc(cap * sizeof(Entry));
    if (table == NULL) {
        printf("Memory allocation failed.\n");
        free(nums);
        return 1;
    }
    for (unsigned int i = 0; i < cap; i++) {
        table[i].idx = -1;
    }

    for (int i = 0; i < n; i++) {
        long long complement = target - nums[i];
        int j = lookup(table, mask, complement);
        if (j != -1) {
            printf("%d %d\n", j, i);
            free(table);
            free(nums);
            return 0;
        }
        insert(table, mask, nums[i], i);
    }

    printf("-1 -1\n");

    free(table);
    free(nums);
    return 0;
}
