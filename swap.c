/*Implment a program that contains the swap function and test it*/

#include <stdio.h>

void swap(void *x, void *y) {
    int temp = *(int*)x;
    *(int*)x = *(int*)y;
    *(int*)y = temp;
}

int main(void) {
    int a = 4;
    int b = 6;

    printf("a = %d and b = %d\n", a, b);

    swap(&a, &b);
    printf("After the swap a = %d and b = %d\n", a, b);
    return 1;
}