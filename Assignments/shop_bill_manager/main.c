#include <stdio.h>
/* 

C Assignment: Simple Shop Bill Manager

Create a C program that records item prices, calculates the bill, and reports the most expensive and cheapest items.

1. Create a function called show_menu that displays options to enter prices, show prices, show the bill summary, and exit.
2. Create a function called get_prices that asks how many items the customer is buying. Accept between 1 and 10 items.
3. In get_prices, use a for loop to read each item’s price into a float array. If a price is less than zero, 
   use continue to ask for that price again.
4. Create a function called calculate_total that takes the price array and item count as parameters, adds the prices, 
   and returns the total as a float.
5. Create a function called find_highest_and_lowest that checks the array and prints the highest and lowest prices.
6. Create a function called apply_discount that takes the total bill as a parameter. Use if-else: if the total is 5000 or more, 
apply a 10% discount. Otherwise, apply no discount. Return the final bill amount.
7. Create a function called print_receipt that prints the total bill, discount amount, and final amount to pay.
8. Create a function called swap_prices that takes pointers to two prices and swaps them using a temporary variable. Use it to swap two prices in a separate practice array, then print the values before and after the swap.
9. In main, use a do-while loop to keep showing the menu until the customer chooses Exit.
10. In main, use a switch statement to handle the menu choices. Add a break after each case and a default case for an invalid choice.
11. Use if-else in apply_discount to decide whether to give a discount.
12. If the customer chooses to show prices or the bill summary before entering prices, print a message asking them to enter prices first.
13. Use printf and scanf with the correct format specifiers for integers and floating-point numbers.                                   
Use arrays, functions, loops, conditions, switch, if-else, break, continue, pointers, and swapping in your program.             

*/

void show_menu();
void get_prices();
float calculate_total(float arr[], int count);
void find_highest_and_lowest();
float apply_discount(float sum);
void print_receipt();

int items_count,a=0;
float sum=0;
float arr[10] = {};

void show_menu() {

    printf("1. Enter prices.\n");
    printf("2. Show prices.\n");
    printf("3. Show the bill summery.\n");
    printf("4. Exit.\n");

}

void get_prices() {

    do {

        printf("\nhow many items the customer is buying?\n");
        scanf("%d", &items_count);

        if (items_count > 10 || items_count <= 0) {
            printf("Sorry only accept between 1 and 10\n");

        }

    } while (items_count > 10 || items_count <= 0);

    for (int i=0; i<items_count; i++) {

        printf("Enter item %d's prize: ", i+1);
        scanf("%f", &arr[i]);

        if (arr[i] < 0) {
            i--;
            continue;

        }

    }
}

float calculate_total(float arr[], int count) {

    for (int i=0; i<count; i++) {

        sum = sum + arr[i];
    }    

    return sum;

}

void find_highest_and_lowest() {

    float max=0,min=99999;

    for (int i=0; i<items_count; i++) {

        if (max<=arr[i]) {

            max = arr[i]; 

        }

        if (min>=arr[i]) {

            min = arr[i]; 

        }
    }

    printf("\nMax = %.2f\nMin = %.2f\n", max,min);

}

float apply_discount(float sum) {

    float final_amount=0,discount=0;

    if (sum >= 5000) {

        discount = sum * 10.0/100;
        final_amount = sum - discount;

       return final_amount;

    } else {
        printf(" ( No Discount )\n");
        final_amount = sum;
        return final_amount;

    }

}

void print_receipt() {

    printf("\nTotal bill: %.2f\n", sum);

    if (sum >=5000) {
        printf("discount amount: %.2f\n", sum*(10.0/100));
    }
    else {
        printf("discount amount: 000.00");
    }
    

    printf("Final amount to pay is: %.2f\n", apply_discount(sum));

}

int main() {

    show_menu();
    get_prices();

    printf("Sum = %.2f\n", calculate_total(arr, items_count));
    find_highest_and_lowest();

    // printf("\nPrize after discount: %.2f", apply_discount(sum));
    print_receipt();

    return 0;

}
