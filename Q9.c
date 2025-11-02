#include <stdio.h>

int main() {
    int scores[100], n, found = 0;

    printf("Enter number of scores: ");
    scanf("%d", &n);

    printf("Enter %d scores:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < n; i++) {
        if (scores[i] == 99) {
            printf("First occurrence of score 99 is at index %d (position %d).\n", i, i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Score 99 not found in the array.\n");
    }

    return 0;
}