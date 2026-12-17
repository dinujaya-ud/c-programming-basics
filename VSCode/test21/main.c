#include <stdio.h>

int main () {

    // true

    int i=1;

    do {
        printf("%d\n", i);
        i++;
    }

    while ( i<=5 );

    printf("\n");


    // false - it runs only 1 time

    int j=1;

    do {
        printf("%d\n", j);
        j++;
    }
    while (j <= -5);  // fake false condition for test what happpen when it is false.

    // see it will run 1 time.
    return 0;
}