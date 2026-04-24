#include <stdio.h>
#include <cs50.h>

void print_array(int arr[], int n);

int main(void)
{
    int arr[5];

    for (int i = 0; i < 5; i++)
    {
        arr[i] = get_int("Enter element %i: ", i + 1);
    }

    print_array(arr, 5);
    return 0;
}

void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%i ", arr[i]);
    }
    printf("\n");
}
