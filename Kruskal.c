
#include <stdio.h>

int find(int parent[], int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

int main() {
    int n, m, i, j, count = 0, cost = 0;
    int temp, a, b;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &m);

    int u[m], v[m], w[m], parent[n];

    printf("Enter source, destination and weight:\n");
    for (i = 0; i < m; i++)
        scanf("%d %d %d", &u[i], &v[i], &w[i]);

    // Sort edges by weight
    for (i = 0; i < m - 1; i++) {
        for (j = 0; j < m - i - 1; j++) {
            if (w[j] > w[j + 1]) {
                temp = w[j];
                w[j] = w[j + 1];
                w[j + 1] = temp;

                temp = u[j];
                u[j] = u[j + 1];
                u[j + 1] = temp;

                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n; i++)
        parent[i] = i;

    printf("Edges in MST:\n");

    for (i = 0; i < m && count < n - 1; i++) {
        a = find(parent, u[i]);
        b = find(parent, v[i]);

        if (a != b) {
            printf("%d - %d : %d\n", u[i], v[i], w[i]);
            parent[a] = b;
            cost += w[i];
            count++;
        }
    }

    if (count == n - 1)
        printf("Minimum Cost = %d\n", cost);
    else
        printf("MST does not exist; graph is disconnected.\n");

    return 0;
}
