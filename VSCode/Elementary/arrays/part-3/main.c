// inserting new values into array by using a loop 

#include <stdio.h>
int main () {

    int arr[5];
    int i = 0;

    for(; i<5; i++) {

        arr[i] = i + 7;
        printf("%d\n", arr[i]);
        
    }

    return 0;
}