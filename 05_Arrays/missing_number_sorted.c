#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter number of sorted values: ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) {
        return 1;
    }

    int values[n];
    printf("Enter sorted values with one missing value between them: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    int missing = 0;
    for (int i = 0; i < n - 1; i++) {
        if (values[i + 1] - values[i] > 1) {
            missing = values[i] + 1;
            break;
        }
    }

    if (missing != 0) {
        printf("Missing number: %d\n", missing);
    } else {
        printf("No internal gap found\n");
    }
    return 0;
}
