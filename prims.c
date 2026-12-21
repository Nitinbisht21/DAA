
#include <stdio.h>

int main() {
    int n, i, j, edges = 0, cost = 0;
    int min, a = -1, b = -1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[n][n], visited[n];

    printf("Enter adjacency matrix (0 for no edge):\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);

            if (i != j && graph[i][j] == 0)
                graph[i][j] = 99999;
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    visited[0] = 1;

    printf("Edges in MST:\n");

    while (edges < n - 1) {
        min = 99999;
        a = -1;
        b = -1;

        for (i = 0; i < n; i++) {
            if (visited[i]) {
                for (j = 0; j < n; j++) {
                    if (!visited[j] && graph[i][j] < min) {
                        min = graph[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        if (a == -1) {
            printf("MST does not exist; graph is disconnected.\n");
            return 0;
        }

        printf("%d - %d : %d\n", a, b, min);
        cost += min;
        visited[b] = 1;
        edges++;
    }

    printf("Minimum Cost = %d\n", cost);

    return 0;
}
