#include <stdio.h>

int main(void)
{
    long long n;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        return 1;
    }

    unsigned long long value = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    int sum = 0;
    do {
        sum += (int)(value % 10);
        value /= 10;
    } while (value != 0);

    printf("Sum of digits: %d\n", sum);
    return 0;
}
