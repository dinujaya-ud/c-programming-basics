#include <stdio.h>
int main () {

    int j = 1;
    int i = 0;

    int counts[10] = {0};


    while (j<=10) {   

        printf("Enter number %d\n", j);
        scanf("\n%d", &counts[i]);
        
        j++;
        i++;

    }

    for (int x = 0; x<=9; x++) {
        printf("\n%d\t", counts[x]);

    }

    

    return 0;
}