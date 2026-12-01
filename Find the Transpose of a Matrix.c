#include <stdio.h>

void transpose(int a[][100], int m, int n) {
    int i, j;
    printf("Transpose of given matrix is:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++)
            printf("%d ", a[j][i]);
        printf("\n");
    }
}

int main() {
    int i, j, m, n;
    int a[100][100];
    printf("Enter number of rows and columns of matrix:\n");
    scanf("%d%d", &m, &n);
    printf("Enter elements of matrix:\n");
    for(i = 0; i < m; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    transpose(a, m, n);
    return 0;
}