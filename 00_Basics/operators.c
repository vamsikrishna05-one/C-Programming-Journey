#include <stdio.h>

int main(void)
{
    int a = 17;
    int b = 5;

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Remainder: %d\n", a % b);
    printf("Comparison a > b: %d\n", a > b);
    printf("Logical (a > 10 && b < 10): %d\n", a > 10 && b < 10);
    return 0;
}
