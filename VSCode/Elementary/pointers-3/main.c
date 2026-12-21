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


    //  NULL pointer

    int *pointer = NULL;

    printf("%d\n", pointer);
    printf("%x\n", pointer);
    printf("%p\n", pointer);



    return 0;
}