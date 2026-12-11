#include <stdio.h>

int main(void)
{
    int n;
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

    int next_nonzero = 0;
    for (int i = 0; i < n; i++) {
        if (values[i] != 0) {
            int temp = values[next_nonzero];
            values[next_nonzero] = values[i];
            values[i] = temp;
            next_nonzero++;
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");
    return 0;
}
