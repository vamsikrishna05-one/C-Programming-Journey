#include <stdio.h>
#include <limits.h>

int main(void)
{
    long long n;
    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        return 1;
    }

    long long value = n;
    long long reversed = 0;
    while (value != 0) {
        int digit = (int)(value % 10);
        if (reversed > (LLONG_MAX - digit) / 10 ||
            reversed < (LLONG_MIN - digit) / 10) {
            printf("Reversed value is out of range.\n");
            return 1;
        }
        reversed = reversed * 10 + digit;
        value /= 10;
    }

    printf("Reversed: %lld\n", reversed);
    return 0;
}
