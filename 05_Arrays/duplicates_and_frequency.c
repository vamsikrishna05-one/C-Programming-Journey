#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    int values[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    int found_duplicate = 0;
    printf("Duplicates and frequencies:\n");

    for (int i = 0; i < n; i++) {
        int seen_before = 0;
        for (int j = 0; j < i; j++) {
            if (values[j] == values[i]) {
                seen_before = 1;
                break;
            }
        }
        if (seen_before) {
            continue;
        }

        int count = 0;
        for (int j = 0; j < n; j++) {
            if (values[j] == values[i]) {
                count++;
            }
        }
        if (count > 1) {
            printf("%d occurs %d times\n", values[i], count);
            found_duplicate = 1;
        }
    }

    if (!found_duplicate) {
        printf("No duplicates\n");
    }
    return 0;
}
