#include <stdio.h>
#define SIZE 7

int hash(int key) {
    return key % SIZE;
}

main() {
    int table[SIZE], n, key, index;
    for (int i = 0; i < SIZE; i++)
        table[i] = -1;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter key %d: ", i + 1);
        scanf("%d", &key);
        index = hash(key);
        while (table[index] != -1)
            index = (index + 1) % SIZE;
        table[index] = key;
    }

    printf("\nFinal Hash Table:\n");
    for (int i = 0; i < SIZE; i++)
        printf("Slot %d : %d\n", i, table[i]);
}