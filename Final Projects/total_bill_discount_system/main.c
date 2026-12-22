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

    return 0;
}