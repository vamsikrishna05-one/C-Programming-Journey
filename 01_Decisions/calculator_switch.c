#include <stdio.h>

int main(void)
{
    double a, b;
    char operation;

    printf("Enter an expression (number operator number): ");
    if (scanf("%lf %c %lf", &a, &operation, &b) != 3) {
        return 1;
    }

    switch (operation) {
        case '+':
            printf("%.2f\n", a + b);
            break;
        case '-':
            printf("%.2f\n", a - b);
            break;
        case '*':
            printf("%.2f\n", a * b);
            break;
        case '/':
            if (b == 0) {
                printf("Cannot divide by zero.\n");
                return 1;
            }
            printf("%.2f\n", a / b);
            break;
        default:
            printf("Unknown operator.\n");
            return 1;
    }
    return 0;
}
