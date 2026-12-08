#include <stdio.h>
    int main() {

        // float

        float x;
        printf("Enter a float: ");
        scanf("%f", &x);
        printf("You entered: %.3f\n", x);

        // character

        char y;
        printf("Enter a character: ");
        scanf(" %c", &y);  // fixed version.
        printf("Your charcter: is %c\n", y);

        return 0;
    }