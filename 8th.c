#include <stdio.h>

int main(void) {
    int N, ITEM, LOC = 0;

    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("-1\n");
        return 0;
    }

    int DATA[N + 1];
    for (int i = 0; i < N; i++) {
        if (scanf("%d", &DATA[i]) != 1) {
            return 0;
        }
    }

    if (scanf("%d", &ITEM) != 1) {
        return 0;
    }

    DATA[N] = ITEM; // Sentinel value at index N

    while (DATA[LOC] != ITEM) {
        LOC++;
    }

    if (LOC == N) {
        printf("-1\n");
    } else {
        printf("%d\n", LOC);
    }

    return 0;
}