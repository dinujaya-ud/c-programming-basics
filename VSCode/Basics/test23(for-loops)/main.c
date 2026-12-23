#include <stdio.h>
int main () {

// print following sequence:  1,2,3,4,5,6,7,8,9,10

    int i;

    for (i=1; i<11; i++) {

        printf("%d\n", i);
    }


printf("================");
// print following sequence:  10,15,20,25,30,35


    int count;

    for (count=1; count<=35; count+=5) {

        printf("%d\n", count);

    }


    return 0;
}