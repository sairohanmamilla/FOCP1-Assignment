#include <stdio.h>

int main() {
    int arr[100], n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n\nChoose deletion position:\n1. Front\n2. Middle\n3. End\nEnter choice (1/2/3): ");
    scanf("%d", &choice);

    if (n == 0) {
        printf("Array is empty. Nothing to delete.\n");
        return 1;
    }

    if (choice == 1) {
        for (int i = 0; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
    } else if (choice == 2) {
        int mid = n / 2;
        for (int i = mid; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
    } else if (choice == 3) {
        n--;
    } else {
        printf("Invalid choice.\n");
        return 1;
    }

    printf("\nUpdated array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    
    return 0;
}