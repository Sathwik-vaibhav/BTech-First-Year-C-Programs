#include <stdio.h>

int sum(int a[], int n) {
    int i, sum = 0;
    for(i = 0; i < n; i++) {
        sum = sum + a[i];
    }
    return sum;
}

int main() {
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    printf("Sum is %d\n", sum(a, n));
    return 0;
}