#include <stdio.h>
int main () {

    int num1,num2;

    printf("Enter first number\n");
    scanf("%d", &num1);

    printf("Enter second number\n");
    scanf("%d", &num2);

    if (num1 != num2) {
        if (num1 > num2) {
            printf("First number is the largest");
        }
        else {
            printf("Second number is the largest");
        }
        
    }
    else {
        printf("Numbers are equal. try again");
    }

    return 0;
}