// Switch case statement practice

#include <stdio.h>
int main () {

    char grade;
    
    printf("Enter your grade\n");
    scanf("%c", &grade);

    switch (grade) {
        case 'A':
            printf("Pass");
        break;
        case 'B':
            printf("Pass");
        break;
        case 'C':
            printf("Pass");
        break;
        case 'S':
            printf("Pass");
        break;
        case 'F':
            printf("Fail");
        break;

    }

    return 0;
}