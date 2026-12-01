#include <stdio.h>

void reverse(int a[], int n) {
    int i;
    printf("Reverse order: ");
    for(i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    reverse(a, n);
    return 0;
}