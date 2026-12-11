#include <stdio.h>

int add(int a, int b);
void greet(void);
void print_product(int a, int b);
int get_number(void);
int maximum(int a, int b);
int factorial(int n);
int is_prime(int n);

int main(void)
{
    printf("Sum: %d\n", add(4, 6));
    greet();
    print_product(4, 6);
    printf("Entered number: %d\n", get_number());
    printf("Maximum: %d\n", maximum(4, 6));
    printf("Factorial: %d\n", factorial(5));
    printf("%s\n", is_prime(17) ? "Prime" : "Not prime");
    return 0;
}

int add(int a, int b)
{
    return a + b;
}

void greet(void)
{
    printf("Hello!\n");
}

void print_product(int a, int b)
{
    printf("Product: %d\n", a * b);
}

int get_number(void)
{
    return 50;
}

int maximum(int a, int b)
{
    return a > b ? a : b;
}

int factorial(int n)
{
    if (n < 0) {
        return -1;
    }
    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int is_prime(int n)
{
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
