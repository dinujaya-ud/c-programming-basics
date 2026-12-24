// How to insert data into an array.

#include <stdio.h>
int main () {

    int arr[] = {10,20};

    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("============\n");

    // add new values into array

    arr[0] = 7;
    arr[1] = 2;
    arr[2] = 8;
    arr[3] = 735;


    // print new array items

    printf("\n%d", arr[0]);
    printf("\n%d", arr[1]);
    printf("\n%d", arr[3]);

    return 0;
}