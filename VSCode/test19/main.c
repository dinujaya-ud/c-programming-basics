#include <stdio.h>
int main () {

    // Print all odd numbers below 20.

    int odd_numbers = 1;

    while (odd_numbers < 20) {
        
        printf("%d\n", odd_numbers);

        odd_numbers+=2;   // odd_numbers = odd_numbers + 2;
    }

    return 0;
}