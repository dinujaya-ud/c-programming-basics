#include <stdio.h>
int main () {

    int j = 1;
    int i = 0;

    char *suffix;

    int counts[10] = {0};

    while (j<=10) {   

        if (j==1) {

            suffix = "st";

        } else if (j==2) {

            suffix = "nd";

        } else if (j==3) {

            suffix = "rd";

        } else {

            suffix = "th";

        }

        printf("Enter %d %s number: ", j,suffix);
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