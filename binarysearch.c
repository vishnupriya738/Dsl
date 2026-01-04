#include <stdio.h>

int main() {
    int n, key, low, high, mid, i;

    // Step 1: Input size of the array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];  // array declaration

    // Step 2: Input array elements (sorted)
    printf("Enter %d sorted elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Input element to search
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Step 4: Binary search logic
    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            printf("Element found at index %d (position %d)\n", mid, mid + 1);
            return 0;
        }
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    // Step 5: Element not found
    printf("Element not found\n");
    return 0;
} 