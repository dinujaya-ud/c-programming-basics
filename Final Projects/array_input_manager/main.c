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

    printf("\n");

    for (int x = 0; x<=9; x++) {        
        printf("%d\t", counts[x]);

    }

    

    return 0;
}