/* A large supermarket keeps a simple computerized system to calculate discounts for its customers at the billing counter.
Each customer provides their name and the total value of items purchased. 
Based on the total bill amount, the supermarket offers a loyalty discount to encourage repeat customers. 
Write C code to read the required inputs, calculate the discount amount, and display the final amount to be paid by the customer for 50 customers. */

#include <stdio.h>
int main () {

    float discount;
    float bill;
    
    printf("Enter total bill amount: ");
    scanf("%f", &bill);

    if (bill > 6000) {

        printf("12/100");

    }

    else if (bill >= 3000 && bill < 6000) {

        printf("7/100");

    }

    else if (bill > 0 && bill < 3000) {

        printf("3/100");

    }

    else {
        printf("test");
    }

    return 0;
}