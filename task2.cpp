#include <stdio.h>

int main() {
    int n;
    printf("Enter order of matrices (N): ");
    scanf("%d", &n);
    int a[n][n], b[n][n], sum[n][n];
    printf("Enter elements of first matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter elements of second matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &b[i][j]);
    // Necessary condition: matrices must have same order (Already ensured)
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            sum[i][j] = a[i][j] + b[i][j];
    printf("Sum of the matrices:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }
    return 0;
}

