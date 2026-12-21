#include <stdio.h>
int main () {

    int a = 3;
    float b = 3.14;
    char c = 'c';

    printf("Memory address is %d\n", &a);     //   %d  =  output is in integers
    printf("Memory address is %x\n", &b);       //   %x  =  output is in hexadecimal 
    printf("Memory address is %p\n", &c);       //   %p  =  output is in pointer address 


    // pointer of an array

    int arr[] = {1,2,3,4,5};

    printf("%d\n", &arr);

    printf("%d\n", &arr[0]);
    printf("%d\n", &arr[1]);
    printf("%d\n", &arr[2]);
    printf("%d\n", &arr[3]);
    printf("%d\n", &arr[4]);


    return 0;
}
 

