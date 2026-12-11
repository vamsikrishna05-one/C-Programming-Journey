#include <stdio.h>

int main(void)
{
    unsigned int n;
    printf("Enter a non-negative integer: ");
    if (scanf("%u", &n) != 1) {
        return 1;
    }

    unsigned int value = n;
    int digits = 0;
    do {
        digits++;
        value /= 10;
    } while (value != 0);

    value = n;
    unsigned long long sum = 0;
    do {
        unsigned int digit = value % 10;
        unsigned long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
        value /= 10;
    } while (value != 0);

    printf("%s\n", sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
