#include <stdio.h>

void add(int n, int A[n][n], int B[n][n], int C[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void subtract(int n, int A[n][n], int B[n][n], int C[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}

void strassen(int n, int A[n][n], int B[n][n], int C[n][n])
{
    if (n == 1)
    {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int k = n / 2;

    int A11[k][k], A12[k][k];
    int A21[k][k], A22[k][k];

    int B11[k][k], B12[k][k];
    int B21[k][k], B22[k][k];

    int P1[k][k], P2[k][k], P3[k][k];
    int P4[k][k], P5[k][k], P6[k][k], P7[k][k];

    int T1[k][k], T2[k][k];

    int C11[k][k], C12[k][k];
    int C21[k][k], C22[k][k];

    // Divide matrices into 4 parts
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + k];
            A21[i][j] = A[i + k][j];
            A22[i][j] = A[i + k][j + k];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + k];
            B21[i][j] = B[i + k][j];
            B22[i][j] = B[i + k][j + k];
        }
    }

    // P1 = (A11 + A22)(B11 + B22)
    add(k, A11, A22, T1);
    add(k, B11, B22, T2);
    strassen(k, T1, T2, P1);

    // P2 = (A21 + A22)B11
    add(k, A21, A22, T1);
    strassen(k, T1, B11, P2);

    // P3 = A11(B12 - B22)
    subtract(k, B12, B22, T2);
    strassen(k, A11, T2, P3);

    // P4 = A22(B21 - B11)
    subtract(k, B21, B11, T2);
    strassen(k, A22, T2, P4);

    // P5 = (A11 + A12)B22
    add(k, A11, A12, T1);
    strassen(k, T1, B22, P5);

    // P6 = (A21 - A11)(B11 + B12)
    subtract(k, A21, A11, T1);
    add(k, B11, B12, T2);
    strassen(k, T1, T2, P6);

    // P7 = (A12 - A22)(B21 + B22)
    subtract(k, A12, A22, T1);
    add(k, B21, B22, T2);
    strassen(k, T1, T2, P7);

    // Calculate C11, C12, C21, C22
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            C11[i][j] = P1[i][j] + P4[i][j]
                      - P5[i][j] + P7[i][j];

            C12[i][j] = P3[i][j] + P5[i][j];

            C21[i][j] = P2[i][j] + P4[i][j];

            C22[i][j] = P1[i][j] - P2[i][j]
                      + P3[i][j] + P6[i][j];
        }
    }

    // Combine the four parts
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            C[i][j] = C11[i][j];
            C[i][j + k] = C12[i][j];
            C[i + k][j] = C21[i][j];
            C[i + k][j + k] = C22[i][j];
        }
    }
}

int main()
{
    int n;

    printf("Enter size of matrix: ");
    scanf("%d", &n);

    int A[n][n];
    int B[n][n];
    int C[n][n];

    printf("Enter elements of Matrix A:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    strassen(n, A, B, C);

    printf("\nResult Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}