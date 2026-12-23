#include <stdio.h>
#define MAX 100

int main() {
    int a[MAX], n, val, pos;

    printf("Enter number of elements (1 to %d): ", MAX - 1);
    if (scanf("%d", &n) != 1 || n <= 0 || n >= MAX) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter value and position (0 to %d): ", n);
    if (scanf("%d %d", &val, &pos) != 2 || pos < 0 || pos > n) {
        printf("Invalid value or position.\n");
        return 1;
    }

    for (int i = n - 1; i >= pos; i--) {
        a[i + 1] = a[i];
    }
    a[pos] = val;
    n++;

    printf("Updated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}