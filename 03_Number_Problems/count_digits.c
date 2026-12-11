#include <stdio.h>

int main(void)
{
    long long n;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        return 1;
    }

    unsigned long long value = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    int count = 0;
    do {
        count++;
        value /= 10;
    } while (value != 0);

    printf("Digits: %d\n", count);
    return 0;
}
