#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter number of elements (1 to 1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    int values[n];
    long long sum = 0;
    int even_count = 0;
    int maximum, minimum;

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
        sum += values[i];
        if (i == 0 || values[i] > maximum) {
            maximum = values[i];
        }
        if (i == 0 || values[i] < minimum) {
            minimum = values[i];
        }
        if (values[i] % 2 == 0) {
            even_count++;
        }
    }

    printf("Sum: %lld\nMaximum: %d\nMinimum: %d\n", sum, maximum, minimum);
    printf("Even: %d\nOdd: %d\n", even_count, n - even_count);
    return 0;
}
