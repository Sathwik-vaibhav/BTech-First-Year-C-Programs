#include <stdio.h>

void avg(int a[], int n) {
    int i, e_sum = 0, o_sum = 0, e_count = 0, o_count = 0;
    for(i = 0; i < n; i++) {
        if(a[i] % 2 == 0) {
            e_sum = e_sum + a[i];
            e_count++;
        }
        else {
            o_sum = o_sum + a[i];
            o_count = o_count + 1;
        }
    }

    if (e_count > 0)
        printf("Avg of even numbers = %.2f\n", (float)e_sum / e_count);
    else
        printf("No even numbers found.\n");
        
    if (o_count > 0)
        printf("Avg of odd numbers = %.2f\n", (float)o_sum / o_count);
    else
        printf("No odd numbers found.\n");
}

int main() {
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    avg(a, n);
    return 0;
}