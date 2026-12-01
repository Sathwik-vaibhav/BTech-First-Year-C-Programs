#include <stdio.h>

// Helper function to reverse the number recursively
int reverseHelper(int n, int rev) {
    if (n == 0)
        return rev;
    return reverseHelper(n / 10, rev * 10 + (n % 10));
}

// Function to reverse a number
int reverse(int n) {
    return reverseHelper(n, 0);
}

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("Reversed number = %d\n", reverse(n));

    return 0;
}