#include <stdio.h>
int main () {

    int i = 0;

    while (i<5) {
        printf("Hello World\n");

        i++;   // i += 1
    }

    while (i<=5) {
        printf("Hello Bro");

        ++i;           // now i is getting higher by higher bcos of previous while statement. we need to use another variable
    }

    int j=0;

    while (j<=4) {
        
        printf("Hello Again\n");
        i++;

    }
    


    return 0;
}