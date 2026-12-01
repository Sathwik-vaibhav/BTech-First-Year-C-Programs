#include <stdio.h>

int main()
{
    int a[100], i, j, l, h, n, temp, mid, s, found = 0;
    
    printf("Enter number of array elements:\n");
    scanf("%d", &n);
    
    printf("Enter %d elements to array:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    
    printf("\nThe sorted array is: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    
    printf("\nEnter the element to search:\n");
    scanf("%d", &s);
    
    l = 0;
    h = n - 1;
    
    while(l <= h)
    {
        mid = (l + h) / 2;
        
        if(s == a[mid])
        {
            printf("%d found at index %d\n", s, mid);
            found = 1;
            break;
        }
        else if(s > a[mid])
        {
            l = mid + 1;
        }
        else
        {
            h = mid - 1;
        }
    }
    
    if(found == 0)
    {
        printf("Element not found\n");
    }
    
    return 0;
}

