#include <stdio.h>

static void bubble_sort(int values[], int n, int ascending)
{
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            int out_of_order = ascending ? values[j] > values[j + 1] : values[j] < values[j + 1];
            if (out_of_order) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
            }
        }
    }
}

static void print_array(const int values[], int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d ", values[i]);
    }
    printf("\n");
}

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

    bubble_sort(values, n, 1);
    printf("Ascending: ");
    print_array(values, n);

    bubble_sort(values, n, 0);
    printf("Descending: ");
    print_array(values, n);
    return 0;
}
