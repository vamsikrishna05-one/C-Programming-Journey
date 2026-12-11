#include <stdio.h>
#include <limits.h>

int main(void)
{
    long long n;
    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &n) != 1 || n < 0) {
        return 1;
    }

    long long original = n;
    long long reversed = 0;
    do {
        int digit = (int)(n % 10);
        if (reversed > (LLONG_MAX - digit) / 10) {
            printf("Not a palindrome\n");
            return 0;
        }
        reversed = reversed * 10 + digit;
        n /= 10;
    } while (n != 0);

    printf("%s\n", original == reversed ? "Palindrome" : "Not a palindrome");
    return 0;
}
