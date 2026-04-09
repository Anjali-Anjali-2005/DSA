#include <stdio.h>

int main() {
    int arr[100], n, i, pos, item;

    // Input size
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input elements
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input position and element
    printf("Enter position to insert: ");
    scanf("%d", &pos);
    if(pos < 1 || pos > n + 1) {
    printf("Invalid position");
    return 0;
}

    printf("Enter element to insert: ");
    scanf("%d", &item);

    // Shift elements to the right
    for(i = n - 1; i >= pos - 1; i--) {
        arr[i + 1] = arr[i];
    }

    // Insert element
    arr[pos - 1] = item;

    n++; // increase size

    // Display updated array
    printf("Updated array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}