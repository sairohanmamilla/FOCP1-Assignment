#include <stdio.h>

int main() {
    int arr[100], n, freq[100] = {0}, printed[100] = {0};

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        freq[i] = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                freq[i]++;
                arr[j] = -99999999;
            }
        }
    }

    int found = 0;
    printf("\nDuplicate elements:\n");
    for (int i = 0; i < n; i++) {
        if (freq[i] > 1 && arr[i] != -99999999 && printed[i] == 0) {
            printf("%d ", arr[i]);
            printed[i] = 1;
            found = 1;
        }
    }

    if (found == 0) {
        printf("-1");
    }

    printf("\n");

    return 0;
}