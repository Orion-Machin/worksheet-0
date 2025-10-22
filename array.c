/*
Create an array that has three elements (10, 30, 2000) and declare a pointer to that array
then create a loop that iterates through the the array, using the pointer
this loop will print out each element and the pointer of that element
*/

#include <stdio.h>

int main(void) {
    int array[3] = {10, 30,2000};
    int *ptr_array = array;

    for (int i = 0; i < 3; i++) {
        printf("Address = %p, Value = %d\n", (ptr_array + i), *(ptr_array + i));
    }
    return 0;
}