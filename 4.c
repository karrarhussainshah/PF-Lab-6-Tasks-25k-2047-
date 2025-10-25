#include <stdio.h>

int main() {
    int sum, i, fact = 1;

    printf("Enter the sum of the last two digits of your student ID: ");
    scanf("%d", &sum);

    if (sum < 0) {
        printf("No factorial of negative numbers\n");
    } else {
        for (i = 1; i <= sum; i++) {
            fact = fact * i;
        }

        printf("Factorial of %d = %d\n", sum, fact);
    }

    return 0;
}

