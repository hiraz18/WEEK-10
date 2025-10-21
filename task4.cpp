#include <stdio.h>

int main() {
    int n;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    int a[n][n];
    printf("Enter elements of matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    // Print Lower Triangular
    printf("Lower Triangular Matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i >= j)
                printf("%d ", a[i][j]);
            else
                printf("0 ");
        }
        printf("\n");
    }
    // Print Upper Triangular
    printf("Upper Triangular Matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i <= j)
                printf("%d ", a[i][j]);
            else
                printf("0 ");
        }
        printf("\n");
    }
    return 0;
}

