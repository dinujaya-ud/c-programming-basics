// learn how to use break; statement

#include <stdio.h>

int main () {

    //   1. For loops

    for (int i = 1; i<=5; i++) {

        printf("%d\n", i);

        if (i==3) {
            break;
        }

    }                                           printf("\n"); 


    //   2. While loops

    int a = 1;

    while (a<=5) {

        printf("%d\n", a);        

        if ( a==3 ){
            break;
        }

        a++;        // must at the last

    }                                                    printf("\n"); 



    //  3. do while loop

    int j = 1;

    do {
        printf("%d\n", j); 

        if (j==3) {
            break;
        }

        j++;

    }

    while ( j<=5 );
        

    return 0;
}