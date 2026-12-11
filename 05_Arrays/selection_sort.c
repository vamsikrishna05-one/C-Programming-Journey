#include <stdio.h>

static void selection_sort(int values[], int n, int ascending)
{
    for (int i = 0; i < n - 1; i++) {
        int selected = i;
        for (int j = i + 1; j < n; j++) {
            if (ascending ? values[j] < values[selected] : values[j] > values[selected]) {
                selected = j;
            }
        }
        int temp = values[i];
        values[i] = values[selected];
        values[selected] = temp;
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

    selection_sort(values, n, 1);
    printf("Ascending: ");
    print_array(values, n);
    selection_sort(values, n, 0);
    printf("Descending: ");
    print_array(values, n);
    return 0;
}
