// Note : anything above continue will always run. continue only skips what it below.

#include <stdio.h>
int main () {

    //      1. For loop

    for (int a=1; a<=5; a++) {        

        if (a==3) {
            continue;
        }

        printf("%d\n", a);

    }

    return 0;
}