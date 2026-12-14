#include <stdio.h>
int main () {

    // Using conditional statements

    int choice;
    printf("1. Red \n2. Blue \n3. Green\n");

    printf("Select a colour\n");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Red");
    } 

    else if (choice == 2) {
        printf("Blue");
    }

    else if (choice == 3) {
        printf("Green");
    }

    else {
        printf("Error !");
    }

    // using switch case statement

    switch (choice) {
        case 1:
            printf("Red");
        
        case 2:
            printf("");

    }

    return 0;
}