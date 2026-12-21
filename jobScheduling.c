
#include <stdio.h>

int main()
{
    int n, i, j, k, temp;
    int totalProfit = 0;

    printf("Enter number of jobs: ");
    scanf("%d", &n);

    int id[n], deadline[n], profit[n];
    int slot[n + 1];

    // Automatically assign job IDs from 1 to n
    for(i = 0; i < n; i++)
    {
        id[i] = i + 1;

        printf("\nJob ID: %d\n", id[i]);

        printf("Enter Deadline: ");
        scanf("%d", &deadline[i]);

        printf("Enter Profit: ");
        scanf("%d", &profit[i]);
    }

    // Sort jobs by descending profit
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(profit[i] < profit[j])
            {
                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;

                temp = deadline[i];
                deadline[i] = deadline[j];
                deadline[j] = temp;

                temp = id[i];
                id[i] = id[j];
                id[j] = temp;
            }
        }
    }

    // Initialize slots
    for(i = 1; i <= n; i++)
    {
        slot[i] = -1;
    }

    // Schedule jobs
    for(i = 0; i < n; i++)
    {
        k = deadline[i];

        if(k > n)
            k = n;

        while(k >= 1)
        {
            if(slot[k] == -1)
            {
                slot[k] = id[i];
                totalProfit += profit[i];
                break;
            }

            k--;
        }
    }

    // Display job sequence
    printf("\nJob Sequence: ");

    for(i = 1; i <= n; i++)
    {
        if(slot[i] != -1)
            printf("J%d ", slot[i]);
    }

    printf("\nMaximum Profit = %d\n", totalProfit);

    return 0;
}
