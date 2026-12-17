#include <stdio.h>
int main () {

    // Print all odd numbers below 20.

    int odd_numbers = 1;

    while (odd_numbers < 20) {

        printf("%d\n", odd_numbers);

        odd_numbers+=2;   // odd_numbers = odd_numbers + 2;
    }


    // Print all even numbers below 20.

    int even_numbers;

    while (even_numbers < 20) {
        printf("%d\n", even_numbers);

    }

    return 0;
}