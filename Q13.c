#include <stdio.h>

int main() {
    int arr[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        int left = (i == 0)     ? -1 : arr[i - 1];
        int right = (i == n - 1)? -1 : arr[i + 1];

        if ((left <= arr[i]) && (right <= arr[i])) {
            printf("Peak element: %d (at index %d)\n", arr[i], i);
            break;
        }
    }

    return 0;
}