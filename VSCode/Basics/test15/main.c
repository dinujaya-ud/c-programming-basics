#include <stdio.h>
int main () {

    // Using conditional statements

    int choice;
    printf("1. Red \n2. Blue \n3. Green\n");

    printf("Select a colour\n");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Red\n");
    } 

    else if (choice == 2) {
        printf("Blue\n");
    }

    else if (choice == 3) {
        printf("Green\n");
    }

    else {
        printf("Error !\n");
    }

    // using switch case statement

    switch (choice) {
        case 1:
            printf("Red");
        break;
        
        case 2:
            printf("Blue");
        break;

        case 3:
            printf("Green");
        break;

        default:
            printf("Error");
        break;

    }

    return 0;
}