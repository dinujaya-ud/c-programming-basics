#include <stdio.h>

// prototype

int square(int y);

// main 

int main() {

    int x = square(3);

    printf("%d", x);

    return 0;
}

// Implementation

int square(int y) {

    return y*y;
}