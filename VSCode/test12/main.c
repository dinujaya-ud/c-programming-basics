#include <stdio.h>

int main () {

    int num1, num2;

    printf("Enter your first number :\n");
    scanf("%d", &num1);

    printf("Enter your second number :\n");
    scanf("%d", &num2);

    printf("\n"); // line break

    if (num1 == num2) {
        printf("Both numbers are same");
    }
    else {
        printf("Numbers are not equal");
    }

    return 0;
}