#include <stdio.h>

int main() {
    int n, a1 = 0, a2 = 1, x;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series up to %d terms:\n", n);

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            x = a1;
        } else if (i == 1) {
            x = a2;
        } else {
            x = a1 + a2;
            a1 = a2;
            a2 = x;
        }
        printf("%d ", x);
    }

    return 0;
}

