#include <stdio.h>
int main () {

    float total_bill;
    float discount=0;
    float total_discount;
    char name[10];
    int i = 1;

    while (i<=100) {

        printf("\nEnter customer name: ");
        scanf("%s", &name);

        printf("Enter total bill amount: ");
        scanf("%f", &total_bill);  
        

        if (total_bill > 20000) {

            discount = (25.0/100);  // always use a float value. if u use int for both, not working.

            total_discount = total_bill * discount;
            total_bill = total_bill - total_discount;

            printf("Customer name is = %s\n", name);
            printf("Your bill after discount: %.2f\n", total_bill);
        }

        else if (total_bill > 10000) {

            discount = 15.0/100;

            total_discount = total_bill * discount;
            total_bill = total_bill - total_discount;

            printf("Customer name is = %s\n", name);
            printf("Your bill after discount: %.2f\n", total_bill);
        }

        else if (total_bill > 5000 && total_bill <= 10000) {

            discount = 10.0/100;

            total_discount = total_bill * discount;
            total_bill = total_bill - total_discount;

            printf("Customer name is =  %s\n", name);
            printf("Your bill after discount: %.2f\n", total_bill);

        }

        else {
        
            printf("Customer name is =  %s\n", name);
            printf("-No discount-\n");
        }
        
        i++;

    }

    return 0;
}