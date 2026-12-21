// Pointer Variables.

#include <stdio.h>
int main () {

    int x = 5;
    int *x_memory_address = &x;

    printf("%d\n", x);

    printf("%d\n", *x_memory_address);

    printf("%d\n", x_memory_address);

    printf("%d\n", &x);

    printf("%d\n", &x_memory_address);

    return 0;
}