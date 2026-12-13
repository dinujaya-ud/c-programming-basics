#include <stdio.h>
int main () {

    int marks;

    printf("Input your marks\n");
    scanf("%d", &marks);

    if (marks <= 100) {
        if (marks > 74) {
            printf("Grade A");
        }

    }
    else {
        printf("Error");
    }

    return 0;
}