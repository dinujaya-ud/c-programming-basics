#include <stdio.h>
int  main () {

    int num1 = 45;
    int *ptr = &num1;

    // print the value of num1
    printf("%d\n", num1);

    // print the value of ptr
    printf("%p\n", ptr);

    // print the value pointed by the pointer
    printf("%d\n", *ptr);

    // print the memory address of num1
    printf("%p\n", &num1);

    // print the memory address of ptr
    printf("%p\n", &ptr);

    return 0;
}