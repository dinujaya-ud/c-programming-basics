// while loop using decrement of i
// i--;

#include <stdio.h>
int main () {

    int i = 5;

    while (i>0) {
        printf("Hello World\n");
        i--;

    }

    // another way

    int j = 5;
    int x = 2;

    while (j) {  // similar to:   while( j != 0 )

        printf("Another way\n");
        j--;

    }

    while (x) {  //similar to:   while( x != 0 )
        printf("Keep learning\n");
        x--;
    }


    return 0;
}