#include <stdio.h>

int main() {
    int rows = 5;

    for (int i = 1; i <= rows; i++) {
        
        for (int j = 1; j <= i; j++) {
            printf("%d", (j+1) % 2);
        }

        int spaces = 2 * (rows - i);
        for (int s = 1; s <= spaces; s++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            printf("%d", (j+1) % 2);
        }

        printf("\n");
    }

    return 0;
}