#include <stdio.h>

int main() {
    int id, digit, reverse = 0;

    printf("Enter last 4 digits of your student ID (positive integer): ");
    scanf("%d", &id);

    while (id > 0) {
        digit = id % 10;           
        reverse = reverse * 10 + digit; 
        id = id / 10;               
    }

    printf("Reversed ID = %d\n", reverse);

    return 0;
}

