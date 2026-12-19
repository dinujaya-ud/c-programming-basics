#include <stdio.h>
int main() {

    int a = 3, b = 5;

    // Increment operator - (POST increment)

    printf("%d\n", a++); // nothing changed but it will change next time we use it.

    printf("%d\n", a);  // See now it changed.

    // Increment operator - (PRE increment)

    printf("%d\n", ++a); // Add 1 to a and print it 

    printf("%d\n", a); // Nothing change

    printf("%d\n", ++a);
    printf("%d\n", ++a);
    printf("%d\n", ++a);

    return 0;
}