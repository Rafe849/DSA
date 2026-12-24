#include <stdio.h>

void merge(int DATA[], int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = 0;

    int TEMP[right - left + 1];

    while (i <= mid && j <= right) {
        if (DATA[i] >= DATA[j]) {
            TEMP[k++] = DATA[i++];
        } else {
            TEMP[k++] = DATA[j++];
        }
    }

    while (i <= mid) {
        TEMP[k++] = DATA[i++];
    }

    while (j <= right) {
        TEMP[k++] = DATA[j++];
    }

    for (i = left, k = 0; i <= right; i++, k++) {
        DATA[i] = TEMP[k];
    }
}

void mergeSort(int DATA[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(DATA, left, mid);
        mergeSort(DATA, mid + 1, right);

        merge(DATA, left, mid, right);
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

    mergeSort(DATA, 0, N - 1);

    printf("Sorted array (descending): ");
    for (int i = 0; i < N; i++) {
        printf("%d ", DATA[i]);
    }
    printf("\n");

    return 0;
}