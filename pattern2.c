#include <stdio.h>

int main() {
    int n = 4; // You can also use scanf("%d", &n); to take user input
    int i, j, k;
    
    // Outer loop for the total number of rows
    for (i = 1; i <= n; i++) {
        
        // Inner loop 1: Print leading spaces for alignment
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        
        // Inner loop 2: Print stars in each row (odd numbers: 1, 3, 5, 7...)
        for (k = 1; k <= (2 * i - 1); k++) {
            printf("*");
        }
        
        // Move to the next line after each row is complete
        printf("\n");
    }
    
    return 0;
}