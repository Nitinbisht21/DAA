#include <stdio.h>

// Method 1: Normal Recursive Power
int power_recursive(int x, int n)
{
    if (n == 0)
        return 1;
    else
        return x * power_recursive(x, n - 1);
}

// Method 2: Efficient Recursive Power (Divide and Conquer)
int power_divide(int x, int n)
{
    if (n == 0)
        return 1;

    if (n % 2 == 0)
    {
        int y = power_divide(x, n / 2);
        return y * y;
    }
    else
    {
        return x * power_divide(x, n - 1);
    }
}

int main()
{
    int x, n;
    int res1, res2;

    printf("Enter the number x and its power n: ");
    scanf("%d %d", &x, &n);

    // Normal recursive method
    res1 = power_recursive(x, n);

    // Divide and conquer method
    res2 = power_divide(x, n);

    printf("\n Albert Method: %d", res1);
    printf("\n Pinto Method: %d", res2);

    return 0;
}