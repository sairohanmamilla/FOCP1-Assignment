#include <stdio.h>

int hcf(int a, int b) {
    if (b == 0) {
        return a;
    } else {
        return hcf(b, a % b);
    }
}

int main() {
    int n1, n2;
    
    printf("Enter 2 integers: ");
    scanf("%d %d", &n1, &n2);

    int h = hcf(n1, n2);
    printf("HCF of %d and %d is %d\n", n1, n2, h);

    return 0;
}