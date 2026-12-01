#include <stdio.h>

int trace(int a[][100], int m, int n) {
    int i, j, sum = 0;
    for(i = 0; i < m; i++) {
        for(j = 0; j < n; j++) {
            if(i == j)
                sum = sum + a[i][j];
        }
    }
    return sum;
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
    printf("Trace is %d\n", trace(a, m, n));
    return 0;
}