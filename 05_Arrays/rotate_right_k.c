#include <stdio.h>

int main(void)
{
    int n, k;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    int values[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    printf("Enter non-negative rotation count: ");
    if (scanf("%d", &k) != 1 || k < 0) {
        return 1;
    }

    k %= n;
    if (k > 0) {
        int temp[k];
        for (int i = 0; i < k; i++) {
            temp[i] = values[n - k + i];
        }
        for (int i = n - 1; i >= k; i--) {
            values[i] = values[i - k];
        }
        for (int i = 0; i < k; i++) {
            values[i] = temp[i];
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");
    return 0;
}
