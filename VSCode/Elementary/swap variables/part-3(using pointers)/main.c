#include <stdio.h>
int main() {

    // int num1,num2,temp;
    // int *ptr1 = &num1;
    // int *ptr2 = &num2;

    // printf("Enter a number: ");
    // scanf("%d", ptr1);

    // printf("Enter a number: ");
    // scanf("%d", ptr2);

    // printf("Before:\n");
    // printf("Ptr1 is: %d\n", *ptr1);
    // printf("Ptr2 is: %d\n", *ptr2);

    // temp = *ptr1;
    // *ptr1 = *ptr2;
    // *ptr2 = temp;

    // printf("\nAfter:\n");
    // printf("Ptr1 is: %d\n", *ptr1);
    // printf("Ptr2 is: %d\n", *ptr2);


    int num1,num2,temp;
    int *ptr1 = &num1;
    int *ptr2 = &num2;

    printf("Enter first number: ");
    scanf("%d", ptr1);

    printf("Enter second number: ");
    scanf("%d", ptr2);

    printf("\nBefore\n");
    printf("First number = %d\n", *ptr1);
    printf("Second number = %d\n", *ptr2);

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    printf("\nBefore\n");
    printf("First number = %d\n", *ptr1);
    printf("Second number = %d\n", *ptr2);

























    return 0;
}