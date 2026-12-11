#include <stdio.h>

int main(void)
{
    int n;
    unsigned long long a = 0, b = 1;

    printf("How many terms (1 to 94): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 94) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("%llu ", a);
        if (i + 1 < n) {
            unsigned long long next = a + b;
            a = b;
            b = next;
        }
    }
    printf("\n");
    return 0;
}
