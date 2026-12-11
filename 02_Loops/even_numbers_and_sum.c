#include <stdio.h>

int main(void)
{
    int n;
    long long sum = 0;

    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
            sum += i;
        }
    }

    printf("\nSum of even numbers: %lld\n", sum);
    return 0;
}
