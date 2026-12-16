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
    }

    return 0;
}