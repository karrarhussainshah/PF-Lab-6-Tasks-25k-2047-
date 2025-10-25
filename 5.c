#include <stdio.h>

int main () {
    int id, digit, sum = 0;

    printf("Enter last 4 digits of your student ID (positive integer): ");
    scanf("%d", &id);

    while (id > 0) {
    	
        digit = id % 10;   
        sum = sum + digit; 
        id = id / 10;       
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}

