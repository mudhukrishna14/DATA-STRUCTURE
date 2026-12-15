#include <stdio.h>

int main() {
    int n, m, key, index, start;
    printf("Enter N and m (<= 100): ");
    scanf("%d %d", &n, &m);

    int ht[100] = {0};

    for (int i = 0; i < n; i++) {
        printf("Enter 4-digit key %d: ", i + 1);
        scanf("%d", &key);

        index = start = key % m;
        while (ht[index] != 0) {
            index = (index + 1) % m;
            if (index == start) {
                printf("Table full!\n");
                return 0;
            }
        }
        ht[index] = key;
    }

    printf("\nAddr | Key\n");
    for (int i = 0; i < m; i++)
        printf("%02d   | %04d\n", i, ht[i]);
        printf("\nmUDHU kRISHNA->1BM26CS405-T\n");

    return 0;
}

