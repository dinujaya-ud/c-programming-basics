#include <stdio.h>
int main () {

    // Print all odd numbers below 20.

    int odd_numbers = 1;

    while (odd_numbers < 20) {

        printf("%d\n", odd_numbers);

        odd_numbers+=2;   // odd_numbers = odd_numbers + 2;
    }
    printf("\n");


    // Print all even numbers below 20.

    int even_numbers = 2;

    while (even_numbers < 20) {

        printf("%d\n", even_numbers);

        even_numbers += 2;  // even_numbers = even_numbers + 2

    }

    return 0;
}