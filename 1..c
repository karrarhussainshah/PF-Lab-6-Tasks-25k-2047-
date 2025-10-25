#include <stdio.h>

int main() {
    float principal = 1000.0, rate = 0.05, amount;   
    int year;

    printf("Year    Amount on deposit\n");

    for (year = 1; year <= 10; year++) {
        amount = principal * (1 + rate); 
        printf("%d       $%.2f\n", year, amount);
        principal = amount;  
    }

    return 0;
}

