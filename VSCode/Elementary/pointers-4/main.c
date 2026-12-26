#include <stdio.h>
int main () {

    int arr[] = {12,98,31,44};

    // int *ptr = &arr;
    int *ptr = arr;

    printf("%d\n", *ptr);
    printf("%d\n", ptr);
    printf("%d\n", &ptr);
    ptr++;
    printf("\n");

    printf("%d\n", *ptr);
    printf("%d\n", ptr);
    printf("%d\n", &ptr);
    ptr++;
    printf("\n");

    return 0;
}