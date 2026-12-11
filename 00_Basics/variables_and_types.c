#include <stdio.h>

int main(void)
{
    int age = 20;
    float score = 85.5f;
    double distance = 1234.567;
    char initial = 'V';

    printf("Age: %d\n", age);
    printf("Score: %.1f\n", score);
    printf("Distance: %.3f\n", distance);
    printf("Initial: %c\n", initial);
    printf("Size of int: %zu bytes\n", sizeof(age));
    return 0;
}
