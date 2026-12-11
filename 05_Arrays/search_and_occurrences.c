#include <stdio.h>

int main(void)
{
    int n, target;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    int values[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    printf("Enter value to find: ");
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    int count = 0;
    printf("Positions: ");
    for (int i = 0; i < n; i++) {
        if (values[i] == target) {
            printf("%d ", i);
            count++;
        }
    }

    if (count == 0) {
        printf("not found");
    }
    printf("\nOccurrences: %d\n", count);
    return 0;
}
