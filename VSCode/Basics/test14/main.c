#include <stdio.h>
int main () {

    int number = -4;

    if (number > 0) {
        printf("Positive");
    }
    else if (number < 0) {
        printf("Negative");
    }
    else {
        printf("Number is zero");
    }    

    return 0;
}