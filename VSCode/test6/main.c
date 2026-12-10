#include <stdio.h>
int main () {

    // Decrement operator - (POST decrement)

    int a = 6, b = 8;

    printf("%d\n", a);

    printf("%d\n", a--);   // nothing changed but it will change next time we use it.

    printf("%d\n", a);  // See now it changed.


    // Decrement operator - (PRE decrement)

    printf("%d\n", b);

    printf("%d\n", --b);

    printf("%d\n", --b);

    printf("%d\n", --b);

    return 0;
}