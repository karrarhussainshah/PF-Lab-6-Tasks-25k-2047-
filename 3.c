#include <stdio.h>

int main() {
    int studentID;
    int lastDigit, secondLastDigit;
    int count = 0, num = 1;

    printf("Enter your student ID: ");
    scanf("%d", &studentID);

    lastDigit = studentID % 10;
    secondLastDigit = (studentID / 10) % 10;

    printf("\nNumbers divisible by both %d and %d are\n", secondLastDigit, lastDigit);

    while (count < 10) {
        if (num % lastDigit == 0 && num % secondLastDigit == 0) {
            printf("%d\n", num);
            count = count + 1;
        }
        num = num + 1;
    }

    return 0;
}

