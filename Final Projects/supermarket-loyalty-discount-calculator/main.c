/* A large supermarket keeps a simple computerized system to calculate discounts for its customers at the billing counter.
Each customer provides their name and the total value of items purchased. 
Based on the total bill amount, the supermarket offers a loyalty discount to encourage repeat customers. 
Write C code to read the required inputs, calculate the discount amount, and display the final amount to be paid by the customer for 50 customers. */

#include <stdio.h>
int main () {

    float discount_percentage;
    float final_discount;
    float final_bill;
    char name[50] = "";
    int i;

    for (i=1; i<=100; i++) {

        printf("\nEnter your name: ");
        scanf("%s", &name);
        
        printf("Enter total bill amount: ");
        scanf("%f", &final_bill);

        if (final_bill > 6000) {

            discount_percentage = 12.0/100;

            final_discount = final_bill * discount_percentage;

            final_bill = final_bill - final_discount;

        }

        else if (final_bill >= 3000 && final_bill < 6000) {

            discount_percentage = 7.0/100;

            final_discount = final_bill * discount_percentage;

            final_bill = final_bill - final_discount;

        }

        else if (final_bill > 0 && final_bill < 3000) {

            discount_percentage = 3.0/100;

            final_discount = final_bill * discount_percentage;

            final_bill = final_bill - final_discount;        

        }

        printf("Customer name: %s\n", name);
        printf("Discount amount: %.2f\n", final_discount);
        printf("final amount to be paid: %.2f", final_bill);
        printf("\n");

    }    

    return 0;
}