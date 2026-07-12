#include <stdio.h>

int main() 
{
    int n, i, j;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    int smallest = arr[0];
    int largest = arr[0];

    for(i = 1; i < n; i++) 
    {
        if(arr[i] < smallest)
            smallest = arr[i];

        if(arr[i] > largest)
            largest = arr[i];
    }

    printf("\nSmallest number: %d\n", smallest);
    printf("Largest number: %d\n", largest);

    printf("Reversed array: ");
    for(i = n - 1; i >= 0; i--) 
    {
        printf("%d ", arr[i]);
    }
    printf("\nDuplicate values: ");
    int found = 0;

    for(i = 0; i < n; i++) 
    {
        int a = 0;
        for(j = 0; j < i; j++) 
        {
            if(arr[i] == arr[j]) 
            {
                a = 1;
                break;
            }
        }

        if(a)
            continue;

        for(j = i + 1; j < n; j++) 
        {
            if(arr[i] == arr[j]) 
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if(!found)
        printf("No duplicates found.");

    printf("\n");

    return 0;
}