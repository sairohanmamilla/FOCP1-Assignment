#include <stdio.h>
#include <math.h>

int bin_dec(long long binary) {
    int decimal = 0, i = 0;
    while (binary != 0) {
        int digit = binary % 10;
        decimal += digit * pow(2, i);
        binary /= 10;
        i++;
    }
    return decimal;
}

long long dec_bin(int decimal) {
    long long binary = 0;
    int i = 0;
    while (decimal != 0) {
        int rem = decimal % 2;
        binary += rem * pow(10, i);
        decimal /= 2;
        i++;
    }
    return binary;
}

int main() {
    int choice;
    printf("Choose type of conversion:\n");
    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        long long binary;
        printf("Enter a binary number: ");
        scanf("%lld", &binary);
        int decimal = bin_dec(binary);
        printf("Decimal equivalent: %d\n", decimal);
    } else if (choice == 2) {
        int decimal;
        printf("Enter a decimal number: ");
        scanf("%d", &decimal);
        long long binary = dec_bin(decimal);
        printf("Binary equivalent: %lld\n", binary);
    } else {
        printf("Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}