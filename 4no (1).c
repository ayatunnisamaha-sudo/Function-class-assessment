#include <stdio.h>
#include <cs50.h>

int square(int n);

int main(void)
{
    int n = get_int("Enter a number: ");
    int result = square(n);

    printf("Square = %i\n", result);
    return 0;
}

int square(int n)
{
    return n * n;
}
