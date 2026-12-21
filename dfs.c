
#include <stdio.h>

void dfs(int v, int n, int a[n][n], int visited[n]) {
    int i;

    printf("%d ", v);
    visited[v] = 1;

    for (i = 0; i < n; i++) {
        if (a[v][i] == 1 && visited[i] == 0) {
            dfs(i, n, a, visited);
        }
    }
}

int main() {
    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int a[n][n], visited[n];

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    printf("DFS Traversal: ");
    dfs(start, n, a, visited);

    return 0;
}
