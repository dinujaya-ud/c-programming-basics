#include <stdio.h>
int main () {

    //      1. For loop

    for (int a=1; a<=5; a++) {

        printf("%d\n", a);

        if (a==3) {
            continue;
        }

    }

    return 0;
}