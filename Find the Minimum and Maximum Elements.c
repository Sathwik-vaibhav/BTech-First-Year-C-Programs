#include <stdio.h>

void min_max(int a[], int n) {
    int i, min, max;
    min = max = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] < min) {
            min = a[i];
        }
        if(a[i] > max) {
            max = a[i];
        }
    }
    printf("Minimum element = %d\n", min);
    printf("Maximum element = %d\n", max);
}

int main() {
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    min_max(a, n);
    return 0;
}