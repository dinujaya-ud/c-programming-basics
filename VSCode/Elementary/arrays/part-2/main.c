// How to insert data into an array.

#include <stdio.h>
int main () {

    int arr[] = {10,20};

    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("============");

    arr[0] = 7;
    arr[1] = 2;

    return 0;
}