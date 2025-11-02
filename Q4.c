#include <stdio.h>

void swap_temp(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Swap using temp: a = %d, b = %d\n", a, b);
}

void swap_arithmetic(int a, int b) {
    a = a + b;
    b = a - b;
    a = a - b;
    printf("Swap using arithmetic: a = %d, b = %d\n", a, b);
}

void swap_xor(int a, int b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("Swap using XOR: a = %d, b = %d\n", a, b);
}

void swap_pointer(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter 2 numbers: ", x, y);
    scanf("%d %d", &x, &y);

    swap_temp(x, y);
    swap_arithmetic(x, y);
    swap_xor(x, y);

    swap_pointer(&x, &y);
    printf("Swap using pointers: x = %d, y = %d\n", x, y);

    return 0;
}

