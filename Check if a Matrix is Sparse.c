#include <stdio.h>

void sparse(int a[][100], int m, int n) {
    int i, j, c = 0, b = 0;
    for(i = 0; i < m; i++) {
        for(j = 0; j < n; j++) {
            if(a[i][j] == 0)
                c++;
            if(a[i][j] != 0)
                b++;    
        }   
    }
    if(c > b)
        printf("It is a sparse matrix\n");
    else
        printf("It is not a sparse matrix\n");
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
    sparse(a, m, n);
    return 0;
}