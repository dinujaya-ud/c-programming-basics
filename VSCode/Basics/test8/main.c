#include <stdio.h>
int main () {

    int x = 10, y = 40;

    x += 3;

    printf("%d\n", x);

    y += 10;

    printf("%d\n", y);

    // Print new x and y values before nex step.

    printf("New x and y values are: %d, %d\n", x, y);  // new trick

    x -= 5;

    printf("%d\n", x);

    y -= 15;

    printf("%d\n", y);

    return 0;
}