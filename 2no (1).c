#include <stdio.h>
#include <cs50.h>

int add(int a, int b);

int main(void)
{
    int x = get_int("Enter first number: ");
    int y = get_int("Enter second number: ");

    int result = add(x, y);

    printf("Sum = %i\n", result);
    return 0;
}

int add(int a, int b)
{
    return a + b;
}
