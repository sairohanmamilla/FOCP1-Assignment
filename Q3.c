#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    int result = a + (~b + 1);

    printf("Result of %d - %d is: %d\n", a, b, result);

    return 0;
}
