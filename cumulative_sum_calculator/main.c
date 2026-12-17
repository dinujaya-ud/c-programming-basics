#include <stdio.h>
int main () {

    printf("Welcome to cumulative sum calculator\n");

    int value;
    int i = 0;
    int sum = 0;

    printf("Enter your number : \n");
    scanf("%d", &value);
    
    while (i<value) {
        // printf("test\n");
        sum = sum + i;
        // printf("%d\n", sum);
        i++;
    }
    printf("The total sum is : %d", sum);

    return 0;
}