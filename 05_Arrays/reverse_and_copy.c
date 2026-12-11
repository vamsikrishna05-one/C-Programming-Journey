#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    int values[n], copy[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
        copy[i] = values[i];
    }

    int left = 0;
    int right = n - 1;
    while (left < right) {
        int temp = values[left];
        values[left] = values[right];
        values[right] = temp;
        left++;
        right--;
    }

    printf("Reversed: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", values[i]);
    }

    printf("\nCopy: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", copy[i]);
    }
    printf("\n");
    return 0;
}
