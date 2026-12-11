#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int is_prime = n > 1;
    for (int i = 2; is_prime && i <= n / i; i++) {
        if (n % i == 0) {
            is_prime = 0;
        }
    }

    printf("%s\n", is_prime ? "Prime" : "Not prime");
    return 0;
}
