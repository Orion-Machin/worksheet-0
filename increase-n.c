/*
Create a pointer to the local variable n called ptr_to_n
use it to increase the value of n by 1 and print the reult
*/

#include <stdio.h>

int main(void) {
    int n = 1;
    int *ptr_to_n = &n; //*indicates its a pointer & sets it to the location of n

    (*ptr_to_n)++; //increases n by one

    printf("n = %d\n", n);

    return 0;
}