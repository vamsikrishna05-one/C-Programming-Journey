#include <stdio.h>

int main(void)
{
    int age;
    float height;
    char initial;

    printf("Enter age, height, and initial: ");
    if (scanf("%d %f %c", &age, &height, &initial) != 3) {
        return 1;
    }

    printf("Age: %d\nHeight: %.2f\nInitial: %c\n", age, height, initial);
    return 0;
}
