#include <stdio.h>

float calculator(float x1, float x2);

int main() {

    float num1,num2;
    float value;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    value = calculator(num1,num2);

    printf("%.3f", value);

    return 0;
}

float calculator(float x1, float x2) {

    return x1 + x2;

}