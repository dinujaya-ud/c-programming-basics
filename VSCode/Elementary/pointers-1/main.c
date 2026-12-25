#include <stdio.h>
int main () {

    int x; 
    float y; 
    char z;     

    printf("Memory address is %d\n", &x);
    printf("Memory address is %d\n", &y);
    printf("Memory address is %d\n", &z);


    int a = 3;
    float b = 3.14;
    char c = 'c';

    printf("\nMemory address is %d\n", &a);            
    printf("Memory address is %d\n", &b);       
    printf("Memory address is %d\n", &c);  


    return 0;
}