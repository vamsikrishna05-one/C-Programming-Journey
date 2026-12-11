#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter the number of values before the missing value: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    int values[n];
    printf("Enter %d sorted values from a consecutive sequence: ", n);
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
        printf("No gap found between adjacent values\n");
    }
    return 0;
}
