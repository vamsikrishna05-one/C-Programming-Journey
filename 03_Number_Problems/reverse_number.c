#include <stdio.h>
#include <limits.h>

int main(void)
{
    long long n;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        return 1;
    }

    int negative = n < 0;
    unsigned long long value = negative
        ? 0ULL - (unsigned long long)n
        : (unsigned long long)n;
    unsigned long long limit = negative
        ? (unsigned long long)LLONG_MAX + 1ULL
        : (unsigned long long)LLONG_MAX;
    unsigned long long reversed = 0;

    while (value != 0) {
        unsigned int digit = (unsigned int)(value % 10);
        if (reversed > (limit - digit) / 10) {
            printf("Reversed value is out of range.\n");
            return 1;
        }
        reversed = reversed * 10 + digit;
        value /= 10;
    }

    long long result;
    if (negative && reversed == (unsigned long long)LLONG_MAX + 1ULL) {
        result = LLONG_MIN;
    } else {
        result = negative ? -(long long)reversed : (long long)reversed;
    }

    printf("Reversed: %lld\n", result);
    return 0;
}
