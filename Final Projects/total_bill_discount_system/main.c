#include <stdio.h>
int main () {

    float total_bill;
    float discount;
    char name[10];

    printf("Enter customer name: ");
    scanf("%s", &name);

    printf("\nEnter total bill amount: ");
    scanf("%f", &total_bill);

    printf("%.2f\n", total_bill);
    printf("%s\n", name);

    if (total_bill > 20000) {
        printf("Discount 25/100");
    }

    else if (total_bill > 10000) {
        printf("Discount 15/100");
    }

    else if (total_bill > 5000 && total_bill < 10000) {

        printf("Discount 10/100");

    }

    else {
        
        printf("No discount");
    }

    return 0;
}