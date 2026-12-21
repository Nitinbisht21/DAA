#include <stdio.h>

// Method 1: Iterative Fibonacci
void fibonacci_iterative(int n)
{
    int a = 0, b = 1, c;

    printf("\nFibonacci Series using Iterative Method: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }
}

// Method 2: Recursive Fibonacci
int fibonacci_recursive(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}


int main()
{
    int n;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Iterative method
    fibonacci_iterative(n);

    // Recursive method
    fibonacci_recursive(n);

    return 0;
}