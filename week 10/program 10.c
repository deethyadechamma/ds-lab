#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("DEETHYA DECHAMMA M V\\1WA25CS073\n");
    int n, m, key, index, count = 0;

    printf("Enter table size m (<= 100): ");
    scanf("%d", &m);

    int *ht = (int *)malloc(m * sizeof(int));
    for (int i = 0; i < m; i++) {
        ht[i] = -1; // -1 means empty slot
    }

    printf("Enter number of employee keys N: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        if (count == m) {
            printf("Hash table full! Skipping key %d.\n", i + 1);
            break;
        }

        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        index = key % m;
        while (ht[index] != -1) {
            index = (index + 1) % m; // Linear probing
        }

        ht[index] = key;
        count++;
    }

    printf("\nHash Table (Address -> Key):\n");
    for (int i = 0; i < m; i++) {
        printf("%02d -> %d\n", i, ht[i]);
    }

    free(ht);
    return 0;
}
