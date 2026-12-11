#include <stdio.h>

static void insertion_sort(int values[], int n, int ascending)
{
    for (int i = 1; i < n; i++) {
        int key = values[i];
        int j = i - 1;

        while (j >= 0 && (ascending ? values[j] > key : values[j] < key)) {
            values[j + 1] = values[j];
            j--;
        }
        values[j + 1] = key;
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

    insertion_sort(values, n, 1);
    printf("Ascending: ");
    print_array(values, n);
    insertion_sort(values, n, 0);
    printf("Descending: ");
    print_array(values, n);
    return 0;
}
