#include <stdio.h>
int main () {

    int num1;
    int num2;

    printf("Enter your first number: ");
    scanf("%d", &num1);

    printf("Enter your second number: ");
    scanf("%d", &num2);

    printf("\nYour first number is: %d\n", num1);
    printf("Your second number is: %d\n", num2);

    printf("\n==================\n");
    printf("Swapping started...\n");

    int temp;

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("\nAfter swap >>> Your first number is: %d\n", num1);
    printf("After swap >>> Your second number is: %d\n", num2);

    return 0;
}