#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a < 1 || b < 1) {
        return 1;
    }

    int x = a, y = b;
    while (y != 0) {
        int remainder = x % y;
        x = y;
        y = remainder;
    }

    long long lcm = (long long)a / x * b;
    printf("GCD: %d\nLCM: %lld\n", x, lcm);
    return 0;
}
