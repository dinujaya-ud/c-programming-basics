#include <stdio.h>

void myfunction(char name[], int age) {

    printf("My name is %s and my age is %d years old\n", name,age);

}

int main () {

    myfunction("Dinujaya", 18);

    myfunction("Dakki", 20);

    return 0;
}