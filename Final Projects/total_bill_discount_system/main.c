#include <stdio.h>
int main () {

    float total_bill =0;
    float discount;
    char name[10];

    printf("Enter customer name: ");
    scanf("%s", name);

    printf("\nEnter total bill amount: ");
    scanf("%d", total_bill);

    printf("%f\n", total_bill);
    printf("%s\n", name);

    return 0;
}