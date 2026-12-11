#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter at least two elements: ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) {
        return 1;
    }

    int values[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    int largest = values[0], second_largest = 0, has_second_largest = 0;
    int smallest = values[0], second_smallest = 0, has_second_smallest = 0;

    for (int i = 1; i < n; i++) {
        int value = values[i];
        if (value > largest) {
            second_largest = largest;
            has_second_largest = 1;
            largest = value;
        } else if (value < largest && (!has_second_largest || value > second_largest)) {
            second_largest = value;
            has_second_largest = 1;
        }

        if (value < smallest) {
            second_smallest = smallest;
            has_second_smallest = 1;
            smallest = value;
        } else if (value > smallest && (!has_second_smallest || value < second_smallest)) {
            second_smallest = value;
            has_second_smallest = 1;
        }
    }

    if (has_second_largest) {
        printf("Second distinct largest: %d\n", second_largest);
    } else {
        printf("No second distinct largest value\n");
    }
    if (has_second_smallest) {
        printf("Second distinct smallest: %d\n", second_smallest);
    } else {
        printf("No second distinct smallest value\n");
    }
    return 0;
}
