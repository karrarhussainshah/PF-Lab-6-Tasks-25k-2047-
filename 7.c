#include <stdio.h>

int main() {
    int base, exponent, i, result = 1; 

    printf("Enter the base : ");
    scanf("%d", &base);

    printf("Enter the exponent : ");
    scanf("%d", &exponent);

    if (exponent < 0) {
        printf("Exponent must be a non-negative integer.\n");
    } else {
        for (i = 1; i <= exponent; i++) {
            result = result * base;
        }

        printf("%d raised to the power %d is %d\n", base, exponent, result);
    }

    return 0;
}

