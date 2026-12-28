// How to create functions with parameters.

#include <stdio.h>

void myfunction(char name[]) {

    printf("Good morning %s\n", name);

}

int main() {

    myfunction("Kasun");
    
    return 0;
}