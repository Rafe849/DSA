#include <stdio.h>

void quickSort(int DATA[], int low, int high) {
    if (low < high) {
        int pivot = DATA[high];
        int i = low - 1;
        int temp;

        for (int j = low; j < high; j++) {
            if (DATA[j] > pivot) {
                i++;

                temp = DATA[i];
                DATA[i] = DATA[j];
                DATA[j] = temp;
            }
        }

        temp = DATA[i + 1];
        DATA[i + 1] = DATA[high];
        DATA[high] = temp;

        int pi = i + 1;

        quickSort(DATA, low, pi - 1);
        quickSort(DATA, pi + 1, high);
    }
}

int main() {
    int N;

    setvbuf(stdout, NULL, _IONBF, 0);

    printf("Enter number of elements (N): ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int DATA[N];

    printf("Enter %d integers: ", N);
    for (int i = 0; i < N; i++) {
        if (scanf("%d", &DATA[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    quickSort(DATA, 0, N - 1);

    printf("Sorted array (descending): ");
    for (int i = 0; i < N; i++) {
        printf("%d ", DATA[i]);
    }
    printf("\n");

    return 0;
}