#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        return 1;
    }

    long long sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }

    printf("%s\n", sum == n ? "Perfect number" : "Not a perfect number");
    return 0;
}
