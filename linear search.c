#include <stdio.h>

int main()
{
    int a[100], i, n, s, f = 0;
    
    printf("Enter number of array elements:\n");
    scanf("%d", &n);
    
    printf("Enter %d elements to array:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d",& a[i]);
    }
    
    printf("Enter the element to search:\n");
    scanf("%d", &s);
    
    for(i = 0; i < n; i++)
    {
        if(a[i] == s)
        {
            printf("%d found at index %d\n", s, i);
            f = 1;
            break;
        }
    }
    
    if(f == 0)
    {
        printf("Element not found\n");
    }
    
    return 0;
}

