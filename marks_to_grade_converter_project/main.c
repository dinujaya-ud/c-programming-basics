#include <stdio.h>
int main () {

    int marks;

    printf("Input your marks\n");
    scanf("%d", &marks);

    if (marks <= 100) {

        if (marks > 74) {
            printf("Grade A");
        }

        else if (marks > 64) {
            printf("Grade B");
        }

        else if (marks > 54) {
            printf("Grade C");
        }   
        
        else if (marks > 34) {
            printf("Grade S");
        }

        else {
            printf("Fail !");
        }

    }
    
    else {
        printf("Fatal error.");
    }

    return 0;
}