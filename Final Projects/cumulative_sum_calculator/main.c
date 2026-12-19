#include <stdio.h>
int main () {

    printf("Welcome to cumulative sum calculator\n");

    int value;
    int i = 0;
    int sum = 0;

    printf("Enter your number : \n");
    scanf("%d", &value);

    if (value != 0) {
    
        while (i <= value) {
        
            sum = sum + i;  // sum += i;
            
            i++;
        }    

        printf("The total sum is : %d", sum);

    }
    else {
        printf("Bad input");
    }

    return 0;
}