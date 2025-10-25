#include <stdio.h>

int main() {
    int townA = 10000, townB = 8000, year = 0;

    while (townB <= townA) {
        townA = townA + 250; 
        townB = townB + 400;  
        year = year + 1;      
    }

    printf("Town B will surpass Town A after %d years.\n", year);
    printf("Final population of Town A: %d\n", townA);
    printf("Final population of Town B: %d\n", townB);

    return 0;
}

