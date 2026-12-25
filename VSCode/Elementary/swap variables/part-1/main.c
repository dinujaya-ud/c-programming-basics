#include <stdio.h>
int main () {

    
        int a = 5;
        int b = 12;
        int temp;

        printf("Before: a = %d\n", a);
        printf("Before: b = %d\n", b);

        temp = a;
        a = b;
        b = temp;

        printf("After: a = %d\n", a);
        printf("After: b = %d\n", b);
    

    return 0;
}