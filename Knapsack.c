
#include <stdio.h>

int main() {
    int n, i, j, capacity, temp;
    float profit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    float p[n], w[n], ratio[n];

    printf("Enter profit and weight of each item:\n");

    for (i = 0; i < n; i++) {
        scanf("%f %f", &p[i], &w[i]);
        ratio[i] = p[i] / w[i];
    }

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (ratio[j] < ratio[j + 1]) {
                temp = ratio[j];
                ratio[j] = ratio[j + 1];
                ratio[j + 1] = temp;

                float t = p[j];
                p[j] = p[j + 1];
                p[j + 1] = t;

                t = w[j];
                w[j] = w[j + 1];
                w[j + 1] = t;
            }
        }
    }

    for (i = 0; i < n && capacity > 0; i++) {
        if (w[i] <= capacity) {
            profit += p[i];
            capacity -= w[i];
        } else {
            profit += ratio[i] * capacity;
            capacity = 0;
        }
    }

    printf("Maximum Profit = %.2f\n", profit);

    return 0;
}
