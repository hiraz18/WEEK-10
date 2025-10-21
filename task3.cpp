#include <stdio.h>

int main() {
    int n, m;
    printf("Enter the size of matrix (n rows m columns): ");
    scanf("%d %d", &n, &m);
    int a[n][m], t[m][n];
    printf("Enter elements of matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            scanf("%d", &a[i][j]);
    // Transpose
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            t[j][i] = a[i][j];
    printf("Transpose of the matrix:\n");
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }
    return 0;
}

