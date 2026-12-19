// Note : anything above continue will always run. continue only skips what it below.

#include <stdio.h>
int main () {

    //      1. For loop

    for (int a=1; a<=5; a++) {        

        if (a==3) {
            continue;
        }

        printf("%d\n", a);

    }                                     printf("\n");



    //      2. While loop

    int b = 1;

    while (b<=5) {

        // b++;

        if (b==3) {
            b++;  // first of all need to increase the value of b
            continue;
        }

        printf("%d\n", b);
        b++;

    }                                      printf("\n");



    //      3. Do-While loop

    int c = 1;

    do {

        if (c==3) {
            c++;
            continue;
        }

        printf("%d\n", c);
        c++;
    }

    while ( c<=5 );

    return 0;
}