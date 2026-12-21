#include <stdio.h>
int main () {

    int a = 3;
    float b = 3.14;
    char c = 'c';

    printf("Memory address is %d\n", &a);     //   %d  =  output is in integers
    printf("Memory address is %x\n", &b);       //   %x  =  output is in hexadecimal 
    printf("Memory address is %p\n", &c);       //   %p  =  output is in pointer address 




    return 0;
}
 

//   %x  =  output is in hexadecimal 