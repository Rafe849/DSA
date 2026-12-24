#include <stdio.h>

int main() {
    int N, temp;

    // বাফারিং এড়াতে stdout তাৎক্ষণিক ফ্লাশ করা
    setvbuf(stdout, NULL, _IONBF, 0);

    printf("Enter number of elements (N): ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int DATA[N];

    printf("Enter %d integers: ", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &DATA[i]);
    }

    // Bubble Sort (বড় থেকে ছোট / Descending)
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (DATA[j] < DATA[j + 1]) {
                temp = DATA[j];
                DATA[j] = DATA[j + 1];
                DATA[j + 1] = temp;
            }
        }
    }

    printf("Sorted (descending): ");
    for (int i = 0; i < N; i++) {
        printf("%d ", DATA[i]);
    }
    printf("\n");

    return 0;
}