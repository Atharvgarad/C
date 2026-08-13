#include <stdio.h>

int fibonacciSearch(int a[], int n, int key)
{
    int fib2 = 0;
    int fib1 = 1;
    int fib = fib1 + fib2;

    while (fib < n)
    {
        fib2 = fib1;
        fib1 = fib;
        fib = fib1 + fib2;
        printf("%d ",fib);
    }

    int offset = -1;

    while (fib > 1)
    {
        int i = offset + fib2;

        if (i >= n)
            i = n - 1;

        if (a[i] < key)
        {
            fib = fib1;
            fib1 = fib2;
            fib2 = fib - fib1;
            offset = i;
        }
        else if (a[i] > key)
        {
            fib = fib2;
            fib1 = fib1 - fib2;
            fib2 = fib - fib1;
        }
        else
        {
            return i;
        }
    }

    if (fib1 && offset + 1 < n && a[offset + 1] == key)
        return offset + 1;

    return 0;
}

int main()
{
    int a[] = {10, 20, 30, 40, 50, 60, 70,80,90};
    int n = 10;
    int key = 20;

    int result = fibonacciSearch(a, n, key);

    if (result != -1)
        printf("Element found at index %d", result);
    else
        printf("Element not found");

    return 0;
}